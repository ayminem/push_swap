# `src/` — Mandatory `push_swap` Source Code

## Purpose
Contains the entry point (`main.c`) and all mandatory modules of the `push_swap` program.

## `main.c` Responsibilities
1. **No Arguments:** If `argc < 2`, exit cleanly and print nothing.
2. **Parse Flags & Stack `a`:** Call `parsing/` to extract optional flags (`--simple`, `--medium`, `--complex`, `--adaptive`, `--bench`) and integers.
   - If only flags and no integers are provided, handle cleanly (print nothing or error consistently with your parsing rules).
   - On any invalid input, free all memory, write `"Error\n"` to `stderr`, and exit with non-zero status.
3. **Compute Initial Disorder:** Call `compute_disorder()` **before** any sorting moves are executed.
4. **Index Stack `a`:** Assign ranks `0..n-1` for algorithm efficiency.
5. **Sort (if not already sorted):**
   - Dispatch to the selected strategy (`--simple`, `--medium`, `--complex`, or `--adaptive` default).
   - Every strategy must work on **any valid input** regardless of size or disorder.
6. **Print Benchmark (if `--bench`):** Output `[bench]` metrics to `stderr` after sorting.
7. **Cleanup:** Free both stacks and all heap memory (zero leaks).

## Subdirectories (in recommended build order)
1. [`stack/`](./stack/README.md) — Stack data structure & helpers
2. [`parsing/`](./parsing/README.md) — Flag/argument parsing, validation & indexing
3. [`ops/`](./ops/README.md) — All 11 stack operations + op counting
4. [`bench/`](./bench/README.md) — Mandatory disorder metric & `--bench` stderr output
5. [`algo/`](./algo/README.md) — Small sorts + all 4 required strategies
