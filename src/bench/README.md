# `src/bench/` — Disorder Metric & Benchmark Mode (`--bench`)

## Purpose
Implements the mandatory pre-sort disorder metric and the optional `--bench` telemetry output on `stderr`.

## Required Files & Responsibilities

### 1. `disorder.c` (Mandatory)
Computes the initial disorder of stack `a` **before any sorting moves are made**:
```text
function compute_disorder(stack a):
    mistakes = 0
    total_pairs = 0
    for i from 0 to size(a) - 1:
        for j from i + 1 to size(a) - 1:
            total_pairs += 1
            if a[i] > a[j]:
                mistakes += 1
    return mistakes / total_pairs   // return 0.0 if size(a) <= 1
```
- Value is in `[0.0, 1.0]`: `0.0` = already sorted, `1.0` = reverse sorted.
- Used by both `--adaptive` (to pick the regime) and `--bench` (displayed as `XX.XX%`).

### 2. `bench_print.c` (`--bench` Mode)
When `--bench` is enabled, print **after sorting** exclusively to **`stderr`** (so `stdout` remains pure operations and can be piped to `./checker`):
```text
[bench] disorder:  40.00%
[bench] strategy:  Adaptive / O(n√n)
[bench] total_ops: 13
[bench] sa:  0  sb:  0  ss:  0  pa:  5  pb:  5
[bench] ra:  2  rb:  1  rr:  0  rra: 0  rrb: 0  rrr: 0
```
Must display:
1. Computed disorder (`%` with **two decimals**, e.g., `49.93%`).
2. Name of the strategy used and its theoretical complexity class (e.g., `Simple / O(n²)`, `Medium / O(n√n)`, `Complex / O(n log n)`, `Adaptive / O(...)`).
3. Total number of operations.
4. Count of each of the 11 operation types (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

## Done When
- [ ] `./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG` prints `OK` and writes clean `[bench]` lines to `bench.txt`.
- [ ] Without `--bench`, nothing is printed to `stderr` on valid inputs.
