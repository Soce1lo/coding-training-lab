#!/bin/bash
# format_all.sh - Format all C source files with clang-format

set -e

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
REPO_ROOT="$(cd "$SCRIPT_DIR/.." && pwd)"

echo "=== Formatting all C files ==="

if ! command -v clang-format &> /dev/null; then
    echo "Warning: clang-format not found. Skipping formatting."
    exit 0
fi

find "$REPO_ROOT/languages/c" -name "*.c" -o -name "*.h" | while read -r file; do
    echo "  Formatting: $file"
    clang-format -i "$file"
done

echo "Done."
