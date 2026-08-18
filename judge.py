import sys
import subprocess
from pathlib import Path


# Colors
GREEN = "\033[92m"
RED = "\033[91m"
YELLOW = "\033[93m"
CYAN = "\033[96m"
RESET = "\033[0m"


if len(sys.argv) != 2:
    print(f"Usage: python3 {sys.argv[0]} <name>")
    sys.exit(1)

name = sys.argv[1]

source = Path(f"{name}.cpp")
testcase_file = Path("testcases") / f"{name}.txt"

# Build directory
build_dir = Path("build")
build_dir.mkdir(exist_ok=True)

executable = (build_dir / f"{name}.out").resolve()


# Check files
if not source.exists():
    print(f"{RED}Error: {source} not found{RESET}")
    sys.exit(1)

if not testcase_file.exists():
    print(f"{RED}Error: {testcase_file} not found{RESET}")
    sys.exit(1)


# Compile
print(f"Compiling {source}...")

compile_result = subprocess.run(
    [
        "g++",
        str(source),
        "-std=c++17",
        "-O2",
        "-o",
        str(executable)
    ],
    capture_output=True,
    text=True
)

if compile_result.returncode != 0:
    print(f"{RED}Compilation failed:{RESET}")
    print(compile_result.stderr)
    sys.exit(1)

print(f"{GREEN}Compilation successful.{RESET}\n")


# Read test cases
content = testcase_file.read_text()
blocks = content.split("\n\n")

testcases = []

for block in blocks:
    block = block.strip()

    if not block:
        continue

    if "Input:" not in block:
        print(f"{RED}Invalid testcase: missing Input:{RESET}")
        sys.exit(1)

    parts = block.split("Output:", 1)

    input_part = parts[0].replace("Input:", "", 1).strip()

    expected_output = None

    if len(parts) == 2:
        expected_output = parts[1].strip()

    testcases.append((input_part, expected_output))


# Counters
passed = 0
failed = 0
not_judged = 0


# Run test cases
for i, (test_input, expected_output) in enumerate(testcases, 1):

    print(f"{CYAN}===== Test case {i} ====={RESET}")

    print("Input:")
    print(test_input)

    result = subprocess.run(
        [str(executable)],
        input=test_input,
        capture_output=True,
        text=True
    )

    actual_output = result.stdout.strip()

    print("\nOutput:")
    print(actual_output)

    # Runtime error
    if result.returncode != 0:
        print(f"\nResult: {RED}FAIL{RESET}")
        print(f"{RED}Runtime Error:{RESET}")
        print(result.stderr.strip())

        failed += 1
        print()
        continue

    # No expected output
    if expected_output is None:
        print(f"\nResult: {YELLOW}NOT JUDGED{RESET}")
        print("(No expected output provided)")

        not_judged += 1
        print()
        continue

    # Compare output
    if actual_output == expected_output:
        print(f"\nResult: {GREEN}PASS{RESET}")
        passed += 1
    else:
        print(f"\nResult: {RED}FAIL{RESET}")
        print("\nExpected:")
        print(expected_output)

        failed += 1

    print()


# Summary
print("==============================")
print("           SUMMARY")
print("==============================")
print(f"Total:       {len(testcases)}")
print(f"Passed:      {GREEN}{passed}{RESET}")
print(f"Failed:      {RED}{failed}{RESET}")
print(f"Not judged:  {YELLOW}{not_judged}{RESET}")
print("==============================")
