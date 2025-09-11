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
                model = AutoModelForCausalLM.from_pretrained(model_path)
            except Exception as e:
                print(f"[ERROR] Could not load model {model_path}: {e}")
                continue

            model.eval()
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

            with torch.no_grad():
                output = model.generate(
                    input_ids=inputs["input_ids"],
                    attention_mask=inputs["attention_mask"],
                    max_new_tokens=512,
                    pad_token_id=tokenizer.eos_token_id,
                    do_sample=False
                )

            # Decode and save
            generated = output[0][inputs["input_ids"].shape[-1]:]
            decoded_output = tokenizer.decode(generated, skip_special_tokens=True)

            out_path = out_dir / f"{function}_{model_id}.c"
            with open(out_path, "w") as f:
                f.write(decoded_output)

            print(f"[SUCCESS] Output saved: {out_path}")
            generated_paths.append(out_path)

    return generated_paths
