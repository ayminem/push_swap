# `src/algo/` — Sorting Strategies

## Purpose
Contains all four mandatory sorting strategies embedded in `push_swap` plus optimal small-stack base cases.

> **Important Complexity Rule:** Every Big-O complexity class below is measured in **number of Push_swap operations emitted**, NOT classical array-based CPU complexity.

## Required Files & Strategies

### 1. `sort_small.c` (Base Cases: 2–5 elements)
- Optimal hardcoded sorts for `n = 2` (≤ 1 op), `n = 3` (≤ 2 ops), `n = 4` (≤ 7 ops), and `n = 5` (≤ 12 ops).

### 2. `sort_simple.c` — Simple Strategy (`--simple`, `O(n²)`)
- Must be a valid `O(n²)` operation-count baseline algorithm.
- Examples: Selection/min-extraction sort, Insertion sort adaptation, or Bubble sort adaptation.

### 3. `sort_medium.c` — Medium Strategy (`--medium`, `O(n√n)`)
- Must run in `O(n√n)` Push_swap operations.
- Examples: Chunk-based sorting (divide into `√n` chunks, push chunks to `b`, pull max back to `a`), block partitioning, or `√n` bucket sort.

### 4. `sort_complex.c` — Complex Strategy (`--complex`, `O(n log n)`)
- Must run in `O(n log n)` Push_swap operations.
- Examples: LSD/MSD Radix sort (using indexed ranks `0..n-1`), two-stack Merge sort, stack-partitioning Quicksort, or Heap sort / Turk cost-based sort.

### 5. `sort_adaptive.c` — Custom Adaptive Strategy (`--adaptive`, default)
Selects internal methods based on the **initial disorder** measured before any moves:
- **Low disorder (`disorder < 0.2`):** Must run in `O(n²)` time (e.g., insertion/min-extraction tuned for nearly-sorted stacks).
- **Medium disorder (`0.2 <= disorder < 0.5`):** Must run in `O(n√n)` time.
- **High disorder (`disorder >= 0.5`):** Must run in `O(n log n)` time.
- Must record the chosen complexity class so `--bench` prints e.g. `Adaptive / O(n√n)`.

## Performance Benchmarks (Mandatory Validation)
| Input Size | Pass (Minimum) | Good | Excellent |
| :--- | :--- | :--- | :--- |
| **100 random numbers** | `< 2,000` ops | `< 1,500` ops | `< 700` ops |
| **500 random numbers** | `< 12,000` ops | `< 8,000` ops | `< 5,500` ops |

## Done When
- [ ] All 4 flags (`--simple`, `--medium`, `--complex`, `--adaptive`) sort **any** valid input regardless of size or disorder.
- [ ] Default mode (`--adaptive`) consistently hits the **Excellent** targets (`< 700` for 100, `< 5,500` for 500).
- [ ] All strategies and thresholds are documented & justified in the root `README.md`.
