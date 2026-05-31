#!/usr/bin/env python3
"""
new_problem.py - Create a new C training problem from template.

Usage:
    python3 scripts/new_problem.py --lang c --id 001 --name reverse_string --category string

Creates:
    languages/c/problems/001_reverse_string/
    with all template files copied and placeholder values replaced.
"""

import argparse
import os
import shutil
import sys

TEMPLATE_DIR = "languages/c/problems/000_template"

def create_problem(lang, problem_id, name, category):
    """Create a new problem directory from template."""
    if lang != "c":
        print(f"Error: Only 'c' language is currently supported.")
        sys.exit(1)

    problem_dir = f"languages/c/problems/{problem_id}_{name}"
    
    if os.path.exists(problem_dir):
        print(f"Error: Directory {problem_dir} already exists.")
        sys.exit(1)

    # Copy template
    shutil.copytree(TEMPLATE_DIR, problem_dir)

    # Replace placeholders in all files
    replacements = {
        "{{PROBLEM_ID}}": problem_id,
        "{{PROBLEM_NAME}}": name,
        "{{CATEGORY}}": category,
    }

    for root, dirs, files in os.walk(problem_dir):
        for filename in files:
            filepath = os.path.join(root, filename)
            try:
                with open(filepath, 'r') as f:
                    content = f.read()
                
                for old, new in replacements.items():
                    content = content.replace(old, new)
                
                with open(filepath, 'w') as f:
                    f.write(content)
            except UnicodeDecodeError:
                # Skip binary files
                pass

    print(f"Created problem: {problem_dir}")
    print(f"  Language: {lang}")
    print(f"  ID: {problem_id}")
    print(f"  Name: {name}")
    print(f"  Category: {category}")

def main():
    parser = argparse.ArgumentParser(description="Create a new C training problem")
    parser.add_argument("--lang", required=True, help="Programming language (c)")
    parser.add_argument("--id", required=True, help="Problem ID (e.g., 001)")
    parser.add_argument("--name", required=True, help="Problem name (e.g., reverse_string)")
    parser.add_argument("--category", required=True, help="Category (e.g., string, array, pointer)")

    args = parser.parse_args()
    create_problem(args.lang, args.id, args.name, args.category)

if __name__ == "__main__":
    main()
