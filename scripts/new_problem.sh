#!/usr/bin/env bash
set -euo pipefail

project_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$project_root"

if [ $# -ne 1 ]; then
  echo "Usage: ./scripts/new_problem.sh <problem_name_without_cpp>"
  echo "Example: ./scripts/new_problem.sh 0121_best_time_to_buy_and_sell_stock"
  exit 1
fi

name="$1"

if [[ ! "$name" =~ ^[0-9]{4}_[a-z0-9_]+$ ]]; then
  echo "Invalid name: $name"
  echo "Use four digits plus a snake_case title, for example: 0121_best_time_to_buy_and_sell_stock"
  exit 1
fi

src="src/extra/${name}.cpp"
note="notes/${name}.md"
mapfile -t matches < <(find src -type f -name "${name}.cpp" -print)

mkdir -p src/extra

if [ "${#matches[@]}" -gt 1 ]; then
  echo "Multiple source files already exist for problem: $name"
  printf '  %s\n' "${matches[@]}"
  exit 1
elif [ "${#matches[@]}" -eq 1 ]; then
  src="${matches[0]}"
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

echo
echo "Next:"
echo "  1. Edit $src"
echo "  2. Run ./run.sh $name"
echo "  3. Run ./scripts/submission.sh $name --copy"
