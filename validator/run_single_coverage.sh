#!/usr/bin/env bash
set -euo pipefail # -e exit on error, -u undefined var is error, -o pipefail fail if any command in a pipe fails

if [[ $# -ne 2 ]]; then
  echo "Use: $0 <MODULE> <FUNCTION>"
  exit 1
fi

MODULE="$1"
FUNC="$2"

echo "========================"
echo "▶️  Module : ${MODULE}"
echo "— Function: ${FUNC}"

bash validator/run_iter_coverage.sh "${MODULE}" "${FUNC}"
