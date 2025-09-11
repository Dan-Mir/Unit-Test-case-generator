# Validator Module

This module provides a fully automated pipeline to 
**compile**, **execute**, and **evaluate** 
unit tests generated for sliced C functions. 
It leverages `gcc`, `gcov`, and `lcov` to validate test 
success and measure **line coverage**.

---

## Script Overview – `validate_test.py`

This script:
1. Compiles a target function together with a 
generated test using `gcc` and `CUnit`.
2. Executes the binary and prints the output.
3. Generates code coverage using `gcov` (text) and
`lcov` + `genhtml` (HTML).
4. Saves reports and binaries inside 
`validator/reports/<structure>/<function>/`.

---

## Input Parameters

You must run this script from the `validator/` directory.

```bash
cd validator
python validate_test.py <function> <structure> <test_path> [--threshold <coverage_threshold>]
