#!/usr/bin/env bash
set -euo pipefail

project_root="$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)"
cd "$project_root"

usage() {
  echo "Usage: ./run.sh <problem_name_without_cpp|all> [test|build|debug|release]"
  echo "Examples:"
  echo "  ./run.sh 0001_two_sum"
  echo "  ./run.sh 0001_two_sum build"
  echo "  ./run.sh 0001_two_sum debug"
  echo "  ./run.sh all"
}

if [ $# -lt 1 ] || [ $# -gt 2 ]; then
  usage
  exit 1
fi

target="$1"
mode="${2:-test}"

case "$mode" in
  test|build|debug|release) ;;
  *)
    echo "Unknown mode: $mode"
    usage
    exit 1
    ;;
esac

mkdir -p bin

compile_one() {
  local name="$1"
  local selected_mode="$2"
  local src=""
  local out="bin/${name}"
  local -a common_flags=(-std=c++17 -Wall -Wextra -Wshadow)
  local -a mode_flags=()
  local -a matches=()

  mapfile -t matches < <(find src -type f -name "${name}.cpp" -print)
  if [ "${#matches[@]}" -eq 0 ]; then
    echo "Source file not found for problem: $name"
    return 1
  fi
  if [ "${#matches[@]}" -gt 1 ]; then
    echo "Multiple source files found for problem: $name"
    printf '  %s\n' "${matches[@]}"
    return 1
  fi
  src="${matches[0]}"

  case "$selected_mode" in
    test)
      mode_flags=(-O1 -g -fsanitize=address,undefined -fno-omit-frame-pointer)
      ;;
    build|debug)
      mode_flags=(-O0 -g3 -D_GLIBCXX_DEBUG)
      ;;
    release)
      mode_flags=(-O2 -g)
      ;;
  esac

  echo "[build] $name ($selected_mode)"
  g++ "${common_flags[@]}" "${mode_flags[@]}" -Iinclude "$src" -o "$out"

  case "$selected_mode" in
    test|release)
      echo "[run]   $name"
      "$out"
      ;;
    build)
      echo "Built $out"
      ;;
    debug)
      if ! command -v gdb >/dev/null 2>&1; then
        echo "gdb is not installed. Debug binary is ready at $out"
        echo "Install gdb, then run: gdb --args $out"
        return 1
      fi
      gdb --args "$out"
      ;;
  esac
}

if [ "$target" = "all" ]; then
  if [ "$mode" = "debug" ]; then
    echo "The debug mode only supports one problem at a time."
    exit 1
  fi

  found=0
  while IFS= read -r src; do
    found=1
    name="$(basename "$src" .cpp)"
    if grep -q '^// STATUS: DONE$' "$src"; then
      compile_one "$name" "$mode"
    else
      echo "[skip]  $name (TODO)"
    fi
  done < <(find src -type f -name '*.cpp' -print | sort)

  if [ "$found" -eq 0 ]; then
    echo "No source files found under src/."
    exit 1
  fi
  echo "All solved-problem tests passed."
else
  compile_one "$target" "$mode"
fi
