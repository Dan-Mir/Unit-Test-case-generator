# LLM Test Generator – `llama_prompt.py`

This module handles the **automatic generation of CUnit-based unit test files** using local 
Large Language Models (LLMs) such as LLaMA 3.2-1B and CodeLlama (7B and 13B). It is part of 
the broader [TCG Generator project](https://github.com/stefanomarrone/tcg_generator) focused on 
AI-assisted unit testing for C codebases.

---

## What it does

Given a **sliced C function with defined structured**, this script builds a prompt and runs it through a 
local language model. It then saves the generated unit tests to a file for later compilation and evaluation.



## File Overview

`llama_prompt.py`  
The main script for inference and generation.

- **Insert model paths** on line 11
```
models_paths = [
    r"[INSERT_MODEL_PATHS]",
    r"[INSERT_MODEL_PATHS]",
    r"[INSERT_MODEL_PATHS]"
]
```
- Example of input file:
```
arraylist/redefinition_arraylist/arraylist_index_of.c
```
This file must contain both the function to test and any required type definitions (e.g., struct declarations).

- Output file:
```
<DESTINATION_PATH>/genereated_test_<MODEL_NAME>.c
```
---

## Usage

Before running the script, make sure the models are downloaded locally and accessible via Hugging Face's `transformers`.

### Run the script:

```bash
python3 llama_prompt.py
