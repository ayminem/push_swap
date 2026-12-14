# `src/ops/` — The 11 Push_swap Operations

## Purpose
Implements all 11 legal Push_swap instructions, updates `--bench` operation counters, and writes each executed instruction to `stdout` (followed by `\n` and nothing else).

## Required Files & Operations

| File | Operations | Behavior | Edge Case |
| :--- | :--- | :--- | :--- |
| `op_swap.c` | `sa`, `sb`, `ss` | Swap top 2 elements of `a`, `b`, or both | No-op if `size <= 1` |
| `op_push.c` | `pa`, `pb` | Move top of `b` → top of `a` (`pa`) or `a` → `b` (`pb`) | No-op if source stack is empty |
| `op_rotate.c` | `ra`, `rb`, `rr` | Shift all elements up by 1 (top becomes bottom) | No-op if `size <= 1` |
| `op_rev_rotate.c` | `rra`, `rrb`, `rrr` | Shift all elements down by 1 (bottom becomes top) | No-op if `size <= 1` |

## Important Design Rules
- **Output format:** In `push_swap`, print each op to `stdout` followed by `\n` and nothing else.
- **No-op safety:** Never crash when an operation is called on an empty or 1-element stack.
- **Combined ops (`ss`, `rr`, `rrr`):** Must count as **1 operation** (increment `ss`/`rr`/`rrr` + `total_ops` by 1, NOT `ra` + `rb` separately).
- **Reusable for Bonus `checker`:** Pass a `print` flag (or separate silent internal helpers `_swap`, `_push`, `_rotate`, `_rev_rotate`) so `checker` can reuse the exact same stack logic without printing anything to `stdout`!

## Done When
- [ ] Every operation preserves `head`, `tail`, `prev`, `next`, and `size` invariants.
- [ ] All 11 ops accurately update `t_bench` counters.
