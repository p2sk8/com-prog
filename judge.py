import sys
import subprocess
from pathlib import Path


# Colors
GREEN = "\033[92m"
RED = "\033[91m"
YELLOW = "\033[93m"
CYAN = "\033[96m"
BLUE = "\033[94m"
RESET = "\033[0m"


# Check arguments
if len(sys.argv) not in (2, 4):
    print(f"Usage: python3 {sys.argv[0]} <file.cpp> [-t N | A:B]")
    sys.exit(1)


# Source file
source = Path(sys.argv[1])
name = source.stem


# Check source file
if not source.exists():
    print(f"{RED}Error: {source} not found{RESET}")
    sys.exit(1)


# Test range
start_test = 0
end_test = None

if len(sys.argv) == 4:

    if sys.argv[2] != "-t":
        print(f"{RED}Error: unknown option '{sys.argv[2]}'{RESET}")
        print(f"Usage: python3 {sys.argv[0]} <file.cpp> [-t N | A:B]")
        sys.exit(1)

    test_selection = sys.argv[3]

    try:
        if ":" in test_selection:
            # Range: A:B
            parts = test_selection.split(":")

            if len(parts) != 2:
                raise ValueError

            start_test = int(parts[0])
            end_test = int(parts[1])

        else:
            # Single test: N
            start_test = int(test_selection)
            end_test = start_test

        if start_test < 0 or end_test < 0:
            raise ValueError

        if start_test > end_test:
            raise ValueError

    except ValueError:
        print(
            f"{RED}Error: invalid test selection "
            f"'{test_selection}'{RESET}"
        )
        print(f"Expected: -t N or -t A:B")
        sys.exit(1)


# Build directory
build_dir = Path("build")
build_dir.mkdir(exist_ok=True)

executable = (build_dir / f"{name}.out").resolve()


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


# Read test cases from .cpp
#
# Format:
#
# /* test
# 12 12
# ---
# 24
# ===
# 5 10
# ---
# 15
# */

content = source.read_text()

marker = "/* test"

if marker not in content:
    print(
        f"{RED}Error: no '/* test' section found in "
        f"{source}{RESET}"
    )
    sys.exit(1)


# Get everything after "/* test"
testcase_content = content.split(marker, 1)[1]


# Remove closing */
if "*/" in testcase_content:
    testcase_content = testcase_content.split("*/", 1)[0]


# Split test cases
blocks = testcase_content.split("===")

testcases = []

for block in blocks:
    block = block.strip()

    if not block:
        continue

    parts = block.split("---", 1)

    if len(parts) != 2:
        print(
            f"{RED}Invalid testcase: missing --- separator{RESET}"
        )
        sys.exit(1)

    test_input = parts[0].strip()
    expected_output = parts[1].strip()

    testcases.append((test_input, expected_output))


# Check that test cases exist
if not testcases:
    print(f"{RED}Error: no test cases found{RESET}")
    sys.exit(1)


# Default: run all tests
if end_test is None:
    end_test = len(testcases) - 1


# Validate test range
if start_test >= len(testcases):
    print(
        f"{RED}Error: test case {start_test} does not exist. "
        f"Available range: 0-{len(testcases) - 1}{RESET}"
    )
    sys.exit(1)

if end_test >= len(testcases):
    print(
        f"{RED}Error: test case {end_test} does not exist. "
        f"Available range: 0-{len(testcases) - 1}{RESET}"
    )
    sys.exit(1)


# Select test cases
selected_testcases = testcases[start_test:end_test + 1]


# Remove trailing spaces from every line
def remove_trailing_spaces(text):
    return "\n".join(
        line.rstrip()
        for line in text.splitlines()
    )


# Counters
passed = 0
failed = 0


# Run test cases
for i, (test_input, expected_output) in enumerate(
    selected_testcases,
    start=start_test
):

    print(
        f"{BLUE}╭──────────── Test case {i} "
        f"────────────╮{RESET}"
    )

    # Input
    print(f"{YELLOW}│ INPUT{RESET}")
    print(f"{YELLOW}{test_input}{RESET}")

    result = subprocess.run(
        [str(executable)],
        input=test_input,
        capture_output=True,
        text=True
    )

    # Clean output
    actual_output = remove_trailing_spaces(
        result.stdout.strip()
    )

    expected_output = remove_trailing_spaces(
        expected_output
    )

    # Output
    print(f"\n{CYAN}│ OUTPUT{RESET}")
    print(f"{CYAN}{actual_output}{RESET}")

    # Runtime error
    if result.returncode != 0:
        print(f"\nResult: {RED}FAIL{RESET}")
        print(f"{RED}Runtime Error:{RESET}")
        print(result.stderr.strip())

        failed += 1

        print(
            f"{BLUE}╰──────────────────────────────────────╯{RESET}\n"
        )

        continue

    # Compare output
    if actual_output == expected_output:
        print(f"\nResult: {GREEN}PASS{RESET}")
        passed += 1

    else:
        print(f"\nResult: {RED}FAIL{RESET}")

        print(f"\n{RED}│ EXPECTED{RESET}")
        print(f"{RED}{expected_output}{RESET}")

        failed += 1

    print(
        f"{BLUE}╰──────────────────────────────────────╯{RESET}\n"
    )


# Summary
print("==============================")
print("           SUMMARY")
print("==============================")

if start_test == end_test:
    print(f"Test:        {start_test}")
else:
    print(f"Range:       {start_test}:{end_test}")

print(f"Total:       {len(selected_testcases)}")
print(f"Passed:      {GREEN}{passed}{RESET}")
print(f"Failed:      {RED}{failed}{RESET}")
print("==============================")
