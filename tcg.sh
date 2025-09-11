#!/bin/bash

echo "Starting generation for all sliced functions"

for module_dir in slices/*/; do
    module=$(basename "$module_dir")

    for func_path in "$module_dir"/*.c; do
        func_file=$(basename "$func_path")
        func_name="${func_file%.c}"

        if [[ "$module" == "ac" ]]; then
          echo "Generating tests for: $module / $func_name"
          python main.py "$module" "$func_name"
        fi
    done
done

echo "All tests have been generated!"

echo "Compilation and coverage analysis starting..."
sh validator/run_iter_coverage.sh
