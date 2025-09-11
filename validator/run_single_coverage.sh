#!/usr/bin/env bash
set -euo pipefail

if [[ $# -ne 2 ]]; then
  echo "Uso: $0 <MODULE> <FUNCTION>"
  exit 1
fi

MODULE="$1"
FUNC="$2"

echo "========================"
echo "▶️  Modulo : ${MODULE}"
echo "— Funzione: ${FUNC}"

bash validator/run_iter_coverage.sh "${MODULE}" "${FUNC}"
