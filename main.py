import argparse
from generator.llama_prompt import generate_tests
from pathlib import Path

def main():
    parser = argparse.ArgumentParser(description="End-to-end LLM unit test generation + validation")
    parser.add_argument("structure", help="Structure name (e.g., arraylist)")
    parser.add_argument("function", help="Function name (e.g., arraylist_index_of)")
    parser.add_argument("--threshold", type=float, default=80.0, help="Minimum coverage percentage (default: 80.0)")
    args = parser.parse_args()

    structure = args.structure
    function = args.function
    redefinition_dir = "redefinition_" + structure

    base = Path.cwd()
    src_path = base / "slices" / structure / redefinition_dir / f"{function}.c"

    if not src_path.exists():
        print(f"[ERROR] Source file not found: {src_path}")
        return

    print(f"[INFO] Generating tests for {structure}/{function}...")
    test_files = generate_tests(src_path=src_path, structure=structure, function=function)

if __name__ == "__main__":
    main()
