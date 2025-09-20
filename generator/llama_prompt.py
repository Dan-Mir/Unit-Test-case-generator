from transformers import AutoTokenizer, AutoModelForCausalLM
from pathlib import Path
import torch
import os


def generate_tests(src_path: Path, structure: str, function: str) -> list[Path]:
    """
    Generates unit test files for the given function using multiple local LLMs.

    Args:
        src_path (Path): Full path to the .c file containing the function + struct definition.
        structure (str): Name of the data structure folder (e.g., 'arraylist').
        function (str): Name of the function to test (e.g., 'arraylist_index_of').

    Returns:
        List[Path]: Paths to the generated test files.
    """

    print("[INFO] INSERT YOUR MODEL PATHS IN THE CODE BEFORE RUNNING")
    models_paths = [
        r"[INSERT MODEL PATHS HERE]",
        r"[INSERT MODEL PATHS HERE]",
        r"[INSERT MODEL PATHS HERE]"
    ]
    generated_paths = []

    # Read source code
    if not src_path.exists():
        raise FileNotFoundError(f"Function source file not found: {src_path}") 
    else:
        print(src_path)
        with open(src_path, "r") as file:
            code = file.read()

        print("[INFO] Source code loaded.")

        # Create output directory
        out_dir = Path("slices") / structure / "generated_tests"
        out_dir.mkdir(parents=True, exist_ok=True) 

        for model_path in models_paths:
            try:
                print(f"[INFO] Loading model from: {model_path}")
                tokenizer = AutoTokenizer.from_pretrained(model_path) 
                # tokenizer is composed by
                # vocab.json (token list)
                # merges.txt (merge rules)
                # tokenizer_config.json (various parameters)

                model = AutoModelForCausalLM.from_pretrained(model_path)
                # CausalLM: autoregressive model for text generation
                # MaskedLM: bidirectional model for text understanding
                # Seq2SeqLM: encoder-decoder model for translation/summarization
            except Exception as e:
                print(f"[ERROR] Could not load model {model_path}: {e}")
                continue

            model.eval() # set inference mode, no training
            model_id = os.path.basename(model_path).replace("/", "_")

            # Construct prompt
            prompt = (
                "### Generate 3 unit test cases in a single file for the following function, using CUnit framework, "
                "### including appropriate libraries.\n"
                f"### Create test cases with name format test_{function}_[NAME]()\n"
                f"### Source code:\n{code}\n\n"
                "### Unit Test:\n"
            )

            inputs = tokenizer(prompt, return_tensors="pt")

            with torch.no_grad():   # no gradient computation, saves memory. Used only for training
                output = model.generate(
                    input_ids=inputs["input_ids"],
                    attention_mask=inputs["attention_mask"],    # attention mask shows which tokens are padding
                    max_new_tokens=512,
                    pad_token_id=tokenizer.eos_token_id,    # padding token
                    do_sample=False # deterministic output
                )

            # Decode and save
            generated = output[0][inputs["input_ids"].shape[-1]:] # skip input tokens, keep only generated part
            decoded_output = tokenizer.decode(generated, skip_special_tokens=True)

            out_path = out_dir / f"{function}_{model_id}.c"
            with open(out_path, "w") as f:
                f.write(decoded_output)

            print(f"[SUCCESS] Output saved: {out_path}")
            generated_paths.append(out_path)

    return generated_paths
