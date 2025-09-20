import argparse
import sys
import subprocess
from pathlib import Path
from generator.llama_prompt import generate_tests


def run_single_validation(structure: str, function: str) -> int:
    """
    Invokes validation/coverage for a single function via
    validator/run_single_coverage.sh <structure> <function>

    Return code for the subprocess:
        0: success
        >0: failure
        2: validator component not found

    """
    script = Path("validator/run_single_coverage.sh")
    if not script.exists():
        print(f"[ERROR] Validator component not found: {script}", file=sys.stderr) #separate stderr
        return 2

    cmd = ["bash", str(script), structure, function]
    print(f"[INFO] Running single validation: {' '.join(cmd)}")
    proc = subprocess.run(cmd)
    return proc.returncode


def main():
    parser = argparse.ArgumentParser(
        description="End-to-end LLM unit test generation + validation (single target)"
    )
    parser.add_argument("structure", help="Structure name (e.g., arraylist)")
    parser.add_argument("function", help="Function name (e.g., arraylist_index_of)")
    parser.add_argument(
        "--validate",
        action="store_true",    # store True if the flag is present
        help="After generation, run validation/coverage for the same function",
    )
    parser.add_argument(
        "--only-validate",
        action="store_true",    # store True if the flag is present
        help="Skip generation and run only validation/coverage",
    )
    args = parser.parse_args()

    structure = args.structure
    function = args.function

    if args.only_validate:
        print(f"[INFO] Only validation for {structure}/{function}")
        rc = run_single_validation(structure, function)
        sys.exit(rc)    # Script ends with return code of the process

    # Generazione test
    redefinition_dir = "redefinition_" + structure
    base = Path.cwd()
    src_path = base / "slices" / structure / redefinition_dir / f"{function}.c"

    if not src_path.exists():
        print(f"[ERROR] Source file not found: {src_path}", file=sys.stderr)
        sys.exit(1)

    print(f"[INFO] Generating tests for {structure}/{function}...")
    try:
        _ = generate_tests(src_path=src_path, structure=structure, function=function)
    except Exception as e:
        print(f"[ERROR] Test generation failed: {e}", file=sys.stderr)
        sys.exit(1)

    if args.validate:
        rc = run_single_validation(structure, function)
        sys.exit(rc)

    print("[INFO] Generation completed. (Validation skipped; use --validate to run it)")
    sys.exit(0)


if __name__ == "__main__":
    main()
