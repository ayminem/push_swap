# `src/parsing/` — Argument Parsing, Validation & Indexing

## Purpose
Parses CLI flags and integer arguments, rejects invalid inputs with `"Error\n"` on `stderr`, builds stack `a`, and coordinate-compresses values to ranks `0..n-1`.

## Required Files & Responsibilities

### 1. `parse_flags.c`
- Parses optional flags:
  - `--simple` → force `O(n²)` strategy
  - `--medium` → force `O(n√n)` strategy
  - `--complex` → force `O(n log n)` strategy
  - `--adaptive` → use adaptive strategy (default if no selector is given)
  - `--bench` → enable benchmark telemetry on `stderr`
- Handle flag order flexibly (e.g., `--bench --adaptive ...` or `--adaptive --bench ...`).
- Reject unknown `--...` flags or conflicting/duplicate strategy flags if needed.

### 2. `parse_args.c`
- Reads integer arguments into stack `a` preserving order (**first argument = top of stack `a`**).
- Support both separate arguments (`./push_swap 2 1 3`) and quoted space-separated strings (`./push_swap "2 1 3"`).
- Free any split arrays cleanly (no leaks on error!).

### 3. `validate.c`
Must print `"Error\n"` to `stderr` and exit cleanly on:
- Non-integer tokens (e.g., `one`, `12a`, `+`, `-`, `""`, whitespace-only strings)
- Integer overflow / underflow (outside 32-bit signed `INT_MIN` = `-2147483648` to `INT_MAX` = `2147483647`)
- Duplicate values (e.g., `3 2 3`)

### 4. `index_stack.c`
- Assigns each node in stack `a` its sorted rank `0..n-1` (`index` field).
- Makes negative numbers and arbitrary 32-bit integers easy to sort with Chunk, Bucket, and Radix algorithms.

## Edge Cases to Test
- [ ] `./push_swap` (no args → prints nothing)
- [ ] `./push_swap ""` or `./push_swap "   "` → `Error` on `stderr`
- [ ] `./push_swap 2147483648` and `./push_swap -2147483649` → `Error` on `stderr`
- [ ] `./push_swap +42 -0 0` → duplicate `0` → `Error` on `stderr`
- [ ] `./push_swap 1 2 3` (already sorted → 0 ops printed; `--bench` still reports `disorder: 0.00%` if passed)
