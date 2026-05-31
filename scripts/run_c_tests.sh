#!/bin/bash
# run_c_tests.sh - Run all C problem tests

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
REPO_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"
PROBLEMS_DIR="$REPO_ROOT/languages/c/problems"

if [ ! -d "$PROBLEMS_DIR" ]; then
    echo "Error: Problems directory not found: $PROBLEMS_DIR"
    exit 1
fi

echo "=== Running all C problem tests ==="
echo ""

total=0
passed=0
failed=0

for problem_dir in "$PROBLEMS_DIR"/*/; do
    if [ "$problem_dir" = "$PROBLEMS_DIR/000_template/" ]; then
        continue  # Skip template
    fi
    
    if [ -f "$problem_dir/Makefile" ]; then
        name=$(basename "$problem_dir")
        echo "--- $name ---"
        total=$((total + 1))
        if make -C "$problem_dir" test 2>&1; then
            passed=$((passed + 1))
            echo "  PASSED"
        else
            failed=$((failed + 1))
            echo "  FAILED"
        fi
        echo ""
    fi
done

echo "=== Results ==="
echo "Total: $total, Passed: $passed, Failed: $failed"

if [ $failed -gt 0 ]; then
    exit 1
fi

echo "All tests passed."
