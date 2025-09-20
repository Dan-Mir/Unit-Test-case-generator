#!/usr/bin/env bash
# ------------------------------------------------------------------------------
# This script validates automatically generated unit tests for C functions.
#
# The validation is split into two main stages:
#
#   1) Smoke check (function + dependencies):
#      - Compile the target function together with its required dependencies
#        and a minimal "main" driver (main_for_fn).
#      - Run the resulting executable (suffix "_smoke.exe").
#      - Purpose: ensure that the function itself compiles and executes
#        correctly before involving the generated unit test.
#        If this step fails, the issue is in the function slice or dependencies,
#        not in the generated test.
#
#   2) Test execution (function + generated test):
#      - Re-compile the function together with the generated unit test file
#        and link against CUnit (producing "_test.exe").
#      - Run the executable and collect coverage information via gcov/lcov.
#      - Purpose: validate the generated test logic and measure coverage.
#
#   The smoke step isolates basic compilation/runtime errors, while the test
#   step validates the correctness of the generated test itself. Separating
#   them provides clearer diagnostics: if the smoke fails, the problem is in
#   the code slice; if the smoke passes but the test fails, the issue is in
#   the generated test.
# ------------------------------------------------------------------------------




set -euo pipefail # -e exit on error, -u undefined var is error, -o pipefail fail if any command in a pipe fails

# ====== CONFIG ======
MODEL_ID="[INSERT MODEL NAME, i.e. llama3.2-1b]"   # suffix for generated test files
MODEL_TAG="[INSERT MODEL TAG, i.e. llama3.2-1b]"   # report folder name
SKIP_MODULES=(" ")

LOG_DIR="gcov_reports/logs"
INFO_DIR="gcov_reports"
HTML_ROOT="gcov_reports"
mkdir -p "$LOG_DIR" "$INFO_DIR"

# Broad list of dependencies
DEPENDENCY_GLOBS=(
  "slices/ac/ac_*.c"
  "slices/arraylist/arraylist_*.c"
  "slices/avltree/avltree_*.c"
  "slices/bignum/bignum_*.c"
  "slices/bitmap/bitmap_*.c"
  "slices/bm/bm_*.c"
  "slices/bstree/bstree_*.c"
  "slices/compare/compare_*.c"
  "slices/dijkstra/dijkstra_*.c"
  "slices/distance/distance_*.c"
  "slices/dup/dup_*.c"
  "slices/graph/graph_*.c"
  "slices/hash/hash_*.c"
  "slices/hash_table/hash_table_*.c"
  "slices/heap/heap_*.c"
  "slices/huffman/huffman_*.c"
  "slices/kmp/kmp_*.c"
  "slices/list/list_*.c"
  "slices/matrix/matrix_*.c"
  "slices/prime/prime_*.c"
  "slices/queue/queue_*.c"
  "slices/rbtree/rbtree_*.c"
  "slices/skip_list/skip_list_*.c"
  "slices/sparse_graph/sparse_graph_*.c"
  "slices/sunday/sunday_*.c"
  "slices/text/text_*.c"
  "slices/trie/trie_*.c"
  "slices/vector/vector_*.c"
)

is_skipped_module() {
  local m="$1" 
  for s in "${SKIP_MODULES[@]}"; do
    [[ "$m" == "$s" ]] && return 0
  done
  return 1
}

# Iterate over modules in slices/*
for module_path in slices/*; do
  [[ -d "$module_path" ]] || continue
  module="${module_path##*/}"

  # skip requested modules
  if is_skipped_module "$module"; then
    echo "Skip module: $module"
    continue
  fi

  gen_dir="slices/$module/generated_tests"
  [[ -d "$gen_dir" ]] || { echo "No generated_tests directory for $module; skipping."; continue; }

  echo "========================"
  echo "Module: $module"
  echo "========================"

  # For each test for the selected model
  shopt -s nullglob # if the list is empty, the loop is skipped
  for test_file in "$gen_dir"/*_"$MODEL_ID".c; do
    test_base="$(basename "$test_file")"
    func="${test_base%_"$MODEL_ID".c}"   # extract <function>
    main_for_fn="slices/$module/main_for_functions/main_${func}.c"
    src_fn="slices/$module/${func}.c"

    # Minimum checks
    if [[ ! -f "$src_fn" ]]; then
      echo "Missing function source: $src_fn (skip)"
      continue
    fi
    if [[ ! -f "$main_for_fn" ]]; then
      echo "Missing main for function: $main_for_fn (skip)"
      continue
    fi

    echo "Function: $func"
    echo "  Test   : $test_base"

    # Output paths
    exe_smoke="slices/$module/${func}_smoke.exe"
    exe_test="slices/$module/test_${func}_${MODEL_TAG}.exe"
    cov_dir="slices/$module/coverage/$func/$MODEL_TAG"
    mkdir -p "$cov_dir"

      # ===== 1) Compile function + dependencies (coverage) =====
      {
        echo "FUNCTION AND DEPENDENCIES COMPILATION"

        # Expand dependency globs into concrete file list.
        # Important: unquoted $g to allow glob expansion; nullglob avoids
        # keeping unmatched patterns.
        shopt -s nullglob
        deps=()
        for g in "${DEPENDENCY_GLOBS[@]}"; do
          for f in $g; do
            deps+=("$f")
          done
        done
        shopt -u nullglob

        # Optional: check what got picked up
        # printf 'dep: %s\n' "${deps[@]}" >&2

        gcc -fprofile-arcs -ftest-coverage \
          "${deps[@]}" \
          "$main_for_fn" \
          -o "$exe_smoke"
      } >"$LOG_DIR/${module}_${func}_smoke_build.log" 2>&1 || {
        echo "Smoke build failed for $module/$func. See: $LOG_DIR/${module}_${func}_smoke_build.log"
        continue
      }


    # ===== 2) Run function (smoke) =====
    {
      echo "FUNCTION EXECUTION"
      "./$exe_smoke"
    } >"$LOG_DIR/${module}_${func}_smoke_run.log" 2>&1 || {
      echo "Smoke run failed for $module/$func. See: $LOG_DIR/${module}_${func}_smoke_run.log"
      continue # skip to next function
    }

    # ===== 3) Compile TEST (coverage) =====
    {
      echo "TEST COMPILATION"
      gcc -fprofile-arcs -ftest-coverage \
        "$src_fn" "$test_file" -lcunit \
        -o "$exe_test"
    } >"$LOG_DIR/${module}_${func}_test_build.log" 2>&1 || {
      echo "Test build failed for $module/$func. Cleaning gcov files for the module and continuing."
      rm -f "slices/$module/"*.gcno "slices/$module/"*.gcda 2>/dev/null || true
      continue
    }

    # ===== 4) Run TEST =====
    {
      echo "TEST EXECUTION"
      "./$exe_test"
    } >"$LOG_DIR/${module}_${func}_test_run.log" 2>&1 || {
      echo "Test run failed for $module/$func. See: $LOG_DIR/${module}_${func}_test_run.log"
      rm -f "slices/$module/"*.gcno "slices/$module/"*.gcda 2>/dev/null || true
      continue
    }

    # ===== 5) Move .gcno/.gcda of the module to the function coverage folder =====
    echo "MOVING GCNO/GCDA FILES"
    mv ./*.gcno ./*.gcda "$cov_dir"/ 2>/dev/null || true

    # ===== 6) LCOV + GENHTML =====
    echo "LCOV AND GENHTML"
    info_file="$INFO_DIR/coverage_${module}_${func}_${MODEL_TAG}.info"
    html_dir="$HTML_ROOT/html_${module}_${func}_${MODEL_TAG}"
    mkdir -p "$html_dir"

    {
      lcov --capture \
           --directory "$cov_dir" \
           --output-file "$info_file" \
           --ignore-errors gcov,source,graph
    } >"$LOG_DIR/${module}_${func}_lcov_capture.log" 2>&1 || {
      echo "LCOV capture reported warnings/errors for $module/$func. See: $LOG_DIR/${module}_${func}_lcov_capture.log"
    }

    {
      genhtml "$info_file" \
        --output-directory "$html_dir" \
        --ignore-errors source
    } >"$LOG_DIR/${module}_${func}_genhtml.log" 2>&1 || {
      echo "genhtml reported warnings/errors for $module/$func. See: $LOG_DIR/${module}_${func}_genhtml.log"
    }

    echo "DONE: $module/$func  ->  $info_file  |  $html_dir"
  done
  shopt -u nullglob
done

echo "Pipeline finished."
