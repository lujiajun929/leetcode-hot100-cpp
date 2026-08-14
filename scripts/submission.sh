#!/usr/bin/env bash
set -euo pipefail

project_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$project_root"

if [ $# -lt 1 ] || [ $# -gt 2 ]; then
  echo "Usage: ./scripts/submission.sh <problem_name_without_cpp> [--copy]"
  exit 1
fi

name="$1"
option="${2:-}"
src=""
mapfile -t matches < <(find src -type f -name "${name}.cpp" -print)

if [ "${#matches[@]}" -eq 0 ]; then
  echo "Source file not found for problem: $name" >&2
  exit 1
fi
if [ "${#matches[@]}" -gt 1 ]; then
  echo "Multiple source files found for problem: $name" >&2
  printf '  %s\n' "${matches[@]}" >&2
  exit 1
fi
src="${matches[0]}"

extract_solution() {
  awk '
    /LEETCODE_SUBMISSION_BEGIN/ { inside = 1; next }
    /LEETCODE_SUBMISSION_END/ { inside = 0 }
    inside { print }
  ' "$src"
}

if ! grep -q 'LEETCODE_SUBMISSION_BEGIN' "$src" ||
   ! grep -q 'LEETCODE_SUBMISSION_END' "$src"; then
  echo "Submission markers are missing in $src" >&2
  exit 1
fi

case "$option" in
  "")
    extract_solution
    ;;
  --copy)
    if command -v clip.exe >/dev/null 2>&1; then
      extract_solution | clip.exe
    elif command -v wl-copy >/dev/null 2>&1; then
      extract_solution | wl-copy
    elif command -v xclip >/dev/null 2>&1; then
      extract_solution | xclip -selection clipboard
    else
      echo "No clipboard command found; printing the submission instead." >&2
      extract_solution
      exit 1
    fi
    echo "Copied the LeetCode submission for $name."
    ;;
  *)
    echo "Unknown option: $option" >&2
    exit 1
    ;;
esac
