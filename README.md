# LeetCode Hot 100 C++ Local Practice

This is a lightweight local workspace for practicing LeetCode Hot 100 with C++.

## Directory

```text
leetcode-hot100-cpp/
  src/        Problem solutions with local main() tests
  notes/      Review notes and wrong-answer summaries
  docs/       C++ and algorithm review notes
  templates/  Reusable C++ templates
  bin/        Local build outputs
  scripts/    Helper scripts
```

## Run One Problem

```bash
./run.sh 0001_two_sum
```

This compiles `src/0001_two_sum.cpp` into `bin/0001_two_sum` and runs it.

## Create A New Problem File

```bash
./scripts/new_problem.sh 0121_best_time_to_buy_and_sell_stock
```

Then edit:

```text
src/0121_best_time_to_buy_and_sell_stock.cpp
notes/0121_best_time_to_buy_and_sell_stock.md
```

## Daily Workflow

1. Read the problem on LeetCode.
2. Create or open the local C++ file.
3. Write `class Solution` and local tests in `main()`.
4. Run locally with `./run.sh problem_name`.
5. Submit the `class Solution` part to LeetCode.
6. Fill in the note file.
7. Re-solve missed problems after 2 days and again after 1-2 weeks.

## Compile Flags

The default compile flags are:

```bash
g++ -std=c++17 -O2 -Wall -Wextra -Wshadow -fsanitize=address,undefined -g
```

The sanitizer flags help catch array out-of-bounds, use-after-free, and undefined behavior locally.
