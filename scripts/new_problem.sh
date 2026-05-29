#!/usr/bin/env bash
set -euo pipefail

if [ $# -ne 1 ]; then
  echo "Usage: ./scripts/new_problem.sh <problem_name_without_cpp>"
  echo "Example: ./scripts/new_problem.sh 0121_best_time_to_buy_and_sell_stock"
  exit 1
fi

name="$1"
src="src/${name}.cpp"
note="notes/${name}.md"

if [ -f "$src" ]; then
  echo "Source already exists: $src"
else
  cp templates/solution.cpp "$src"
  echo "Created $src"
fi

if [ -f "$note" ]; then
  echo "Note already exists: $note"
else
  cp notes/_note_template.md "$note"
  echo "Created $note"
fi

