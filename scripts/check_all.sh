#!/bin/bash
# check_all.sh - Run format check, compilation, and tests

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
REPO_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"

echo "=== Running full C check ==="
echo ""

# Step 1: Format check
echo "--- Format check ---"
if command -v clang-format &> /dev/null; then
    bash "$SCRIPT_DIR/format_all.sh"
else
    echo "  clang-format not available, skipping"
fi

# Step 2: Compile and test
echo ""
echo "--- Compile and test ---"
bash "$SCRIPT_DIR/run_c_tests.sh"

echo ""
echo "=== All checks passed ==="
