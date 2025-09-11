# TCG Generator: Test Case Generation for C Code using LLMs

This project automates the generation of **unit tests 
in C** from source code using **local Large Language 
Models (LLMs)** such as LLaMA 3.2-1B, CodeLlama-7B, 
and CodeLlama-13B. The goal is to support testing 
of **legacy or undocumented code** by producing test 
cases compatible with the **CUnit** framework.

As a case study, we applied this approach to 
selected functions from the RETHINK-C 
codebase (https://github.com/hutusi/rethink-c).

To simplify the source code and make it easier for 
the LLM to interpret, we applied **function-level 
slicing**. Additionally, we precompiled each sliced 
function and included all the necessary structure 
definitions (e.g., the `ArrayList` struct) to ensure 
functional context is preserved.

## Requirements

- Python 3.x
- PyTorch
- Transformers (HuggingFace)
- Local LLMs (e.g.: LLaMA, CodeLlama)
- C Toolchain with `gcc`,`gcov`, `lcov`, `genhtml`
- Unit Test Framework: **CUnit**

## Repository structure
```
├───codebase  # src/ directory of RETHINK-C
│   └───app
├───generator # LLM prompt execution script
├───slicer    # Code slicing module
├───slices    # Sliced functions and their dependencies
│   ├───arraylist                   # Function and tests on Arraylist
│   │   ├───coverage                # Code coverage files
│   │   ├───gcov                    # GCOV output files
│   │   ├───generated_tests         # Generated tests by models
│   │   └───redefinition_arraylist  # Sliced function including  
│   │                               # structures declaration
│   ├───avltree
│   │   ├───coverage
│   │   ├───gcov
│   │   ├───generated_tests
│   │   └───redefinition_avltree
│   ├───dijkstra
│   └───gcov_reports            # Coverage report 
│       ├───html_arraylist      # HTML report HTML with lcov
│       │   ├───arraylist
│       │   │   └───generated_tests
│       │   └───c
│       │       └───msys64
│       │           └───mingw64
│       │               └───include
│       └───html_avltree
│           ├───avltree
│           │   └───generated_tests
│           └───c
│               └───msys64
│                   └───mingw64
│                       └───include
├───test       # Original test cases from RETHINK-C
└───validator  # Automation for test validation

```

## Pipeline Overview

1. **Load source function**
   - The script `llama_prompt.py` reads a sliced function such as `arraylist_index_of.c`.

2. **Prompt construction**
   - A prompt is built using the instruction:
     > “Generate 3 unit test cases in a single file for the following function, using CUnit framework…”

3. **Local inference**
   - A model is loaded using HuggingFace Transformers and run locally on GPU/CPU.

4. **Save output**
   - Generated unit tests are saved as `generated_test_<model>.c`.

5. **Compile and execute**
   - The original function and the generated test are compiled together and executed.

6. **Measure code coverage**
   - Coverage is measured using `gcov` and `lcov`, and visualized as an HTML report.

## Useful Commands
*Note* All following commands are already implemented and authomatised in `validator/validate_test.py`,
therefore you can go on `validator` directory and launch the script.

### Compilation

```bash
# Compile the function with instrumentation
gcc -fprofile-arcs -ftest-coverage slices/arraylist/arraylist_*.c slices/arraylist/main_arraylist_index_of.c -o slices/arraylist/index_of.exe

# Compile the generated test (CUnit required)
gcc -fprofile-arcs -ftest-coverage slices/arraylist/arraylist_index_of.c slices/arraylist/generated_tests/arraylist_index_of_CodeLlama-7b-hf.c -lcunit -o slices/arraylist/test_index_of.exe
```
### Execution
```bash
./slices/arraylist/index_of.exe
./slices/arraylist/test_index_of.exe
```
### Move coverage files
```bash
mv *.gcno, *.gcda slices/arraylist/coverage/
```
Renomination of coverage files is required since for default they are saved with prefix
```bash
test_arraylist_index_of-<file_name>.c
```
### Coverage with GCOV
```bash
gcov -o slices/arraylist/coverage slices/arraylist/arraylist_index_of.c
mv *.gcov slices/arraylist/gcov/
```
### Generate HTML report with LCOV (on MSYS2)
```bash
pacman -S lcov
lcov --directory . --zerocounters
lcov --capture --directory slices/arraylist/coverage --output-file slices/gcov_reports/coverage_arraylist.info
genhtml slices/gcov_reports/coverage_arraylist.info --output-directory gcov_reports/html_arraylist
```

