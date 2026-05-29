#!/usr/bin/env bash
set -euo pipefail

if [ $# -ne 1 ]; then
  echo "Usage: ./run.sh <problem_name_without_cpp>"
  echo "Example: ./run.sh 0001_two_sum"
  exit 1
fi

name="$1"
src="src/${name}.cpp"
out="bin/${name}"

if [ ! -f "$src" ]; then
  echo "Source file not found: $src"
  exit 1
fi

mkdir -p bin

g++ -std=c++17 -O2 -Wall -Wextra -Wshadow -fsanitize=address,undefined -g "$src" -o "$out"
"$out"

