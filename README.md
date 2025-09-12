# TCG Generator: Test Case Generation for C Code using LLMs

This project automates the generation of **unit tests 
in C** from source code using **local Large Language 
Models (LLMs)**. Models used for this experiment are  LLaMA 3.2-1B, CodeLlama-7B, 
and CodeLlama-13B. The goal is to support testing 
of **legacy code** for companies that require
secretness protocols for their source code.
In particular the focus of this project regards 
the **CUnit** framework for unit tests.

As a case study, I applied this approach to 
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
├───generator # LLM prompt execution script
├───slices    # Sliced functions
│   ├───arraylist # Function and tests on Arraylist
│   │   ├───coverage # Code coverage files
│   │   ├───gcov # GCOV output files
│   │   ├───generated_tests # Generated tests by models
│   │   └───redefinition_arraylist  # Sliced function including structures declaration
│   ├───avltree
│   │   ├───coverage
│   │   ├───gcov
│   │   ├───generated_tests
│   │   └───redefinition_avltree
│   ├───dijkstra
│   [...]
│
│
├───gcov_reports # Coverage report 
│       ├───html_[function1]_[model1] # HTML report HTML with lcov
│       └───html_[function2]_[model2]
└───validator  # Automation for test validation and coverage

```

## Pipeline Overview

1. **Starting the pipeline**
   - The Bash script `tcg.sh` iterates the pipeline for the entire sliced codebase.
   ```bash
   sh tch.sh
   ```
   while the 
   Python script `main.py` gives the possibility 
   either to run the pipeline for a single function with validation
   ```bash
   python main.py arraylist arraylist_index_of --validate
   ``` 
   or without validation
   ```bash
   python main.py arraylist arraylist_index_of 
   ``` 
   or validate a preexisting test.
   ```bash
   python3 main.py arraylist arraylist_index_of --only-validate
   ```

2. **Load source function**
   - The script `llama_prompt.py` reads a sliced function such as `arraylist_index_of.c` and 
   submit it to the LLMs.

2. **Prompt construction**
   - A prompt is built using the instruction:
     > “Generate 3 unit test cases in a single file for the following function, using CUnit framework…”

3. **Local inference**
   - A model is loaded using HuggingFace Transformers and run locally on GPU/CPU.

4. **Save output**
   - Generated unit tests are saved as `<function>_<model>.c`.

5. **Compile and execute**
   - The original function and the generated test are compiled together and executed with `validator/run_iter_coverage.sh`. If only a function should be
   validated, then `validator/run_single_coverage.sh`
   passes a flag to the iterator.

6. **Measure code coverage**
   - Coverage is measured using `gcov` and `lcov`, and visualized as an HTML report. 
   Everything is saved in `gcov_reports`.

## Useful Commands
*Note* All following commands are already implemented and authomatised in `validator/run_iter_coverage`.

### Compilation

```bash
# Compile the function with instrumentation
gcc -fprofile-arcs -ftest-coverage slices/arraylist/arraylist_*.c [AND ALL THE DEPENDENCIES]  slices/arraylist/main_arraylist_index_of.c -o slices/arraylist/arraylist_index_of.exe

# Compile the generated test (CUnit required)
gcc -fprofile-arcs -ftest-coverage slices/arraylist/arraylist_index_of.c slices/arraylist/generated_tests/arraylist_index_of_CodeLlama-7b-hf.c -lcunit -o slices/arraylist/test_arraylist_index_of_7B.exe
```
### Execution
```bash
./slices/arraylist/arraylist_index_of.exe
./slices/arraylist/test_arraylist_index_of_7B.exe
```
### Move coverage files
```bash
mv *.gcno, *.gcda slices/arraylist/coverage/<function>
```
### Coverage with GCOV
```bash
gcov -o slices/arraylist/coverage slices/arraylist/arraylist_index_of.c
mv *.gcov gcov_reports
```
### Generate HTML report with LCOV (on MSYS2)
```bash
pacman -S lcov
lcov --directory . --zerocounters
lcov --capture --directory slices/arraylist/coverage --output-file slices/gcov_reports/<function>_<model>.info
genhtml slices/gcov_reports/<function>_<model>.info --output-directory gcov_reports/html_<function>
```

## Quantitative results on my experiment
The following metrics were collected on a benchmark of $250$ C
functions. The results are summarized below.
<p align="center">
   <img src="images/compiled_succesfully.png" alt="Barplot of compilable tests" style="background-color: #fff; padding: 8px; border-radius: 4px;">
</p>

Not all tests compiled and executed - by design, I accepted only the tests that were worth refactoring, in order to not alter the results of the models. 

Coverage results are excellent both 
regarding line coverage and function coverage.

<p align="center">
   <img src="images/line_coverage.png" alt="Line coverage distribution across models" width="45%" style="display: inline-block; vertical-align: top; margin-right: 2%;">
   <span style="display: inline-block; width: 50%; vertical-align: top;">
   
   <b>Line coverage results</b>
   
   | LLAMA 3.2-1B | CODELLAMA 7B | CODELLAMA 13B |
   |:------------:|:------------:|:-------------:|
   | 0%           | 100%         | 100%          |
   | 87.5%        | 100%         | 42.9%         |
   | 0%           | 100%         | 100%          |
   | 100%         | 100%         | 70%           |
   | 100%         | 87.5%        | 87.5%         |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 87.5%        | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         |              | 100%          |
   | 62.5%        |              | 70%           |
   | 85.7%        |              | 40%           |
   | 100%         |              |               |
   | 40%          |              |               |
   | **MEAN: 77.55%** | **MEAN: 98.75%** | **MEAN: 85.42%** |
   </span>
</p>

<p align="center">
   <img src="images/function_coverage.png" alt="Function coverage distribution across models" width="45%" style="display: inline-block; vertical-align: top; margin-right: 2%;">
   <span style="display: inline-block; width: 50%; vertical-align: top;">
   
   <b>Function coverage results</b>
   
   | LLAMA 3.2-1B | CODELLAMA 7B | CODELLAMA 13B |
   |:------------:|:------------:|:-------------:|
   | 0%           | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 0%           | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         | 100%         | 100%          |
   | 100%         |              | 100%          |
   | 100%         |              | 70%           |
   | 100%         |              | 100%          |
   | 100%         |              |               |
   | 100%         |              |               |
   </span>
</p>

Results show that LLaMA 3.2-1B has been the best about compilation
for a large number of functions, but it required a stronger refactoring, and coverage results are fluctuating. CodeLlama-7b-hf is the most stable and, from manual inspection, is the one that comes closest to the CUnit framework, but it does 
not avoid manual intervention.
On the other hand, CodeLlama-13b-hf demonstrates could be a 
good tradeoff, since it gives a better structural planning.
