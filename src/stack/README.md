# `src/stack/` — Stack Data Structure & Utilities

## Purpose
Implements the underlying two-stack data structure (`a` and `b`) and common query/cleanup utilities.

## Required Files & Responsibilities

### 1. `stack_init.c`
- Initializes empty `t_stack` structs (`head`, `tail`, `size`).
- Creates new nodes (`t_node`) and appends them to the bottom (during parsing) or pushes to the top.
- Recommendation: Use a **doubly-linked list** (with `head` and `tail` pointers, or circular doubly-linked list) so `ra`, `rb`, `rra`, `rrb`, `pa`, `pb`, `sa`, `sb` are all `O(1)` in C!

### 2. `stack_utils.c`
Essential helper functions used across all sorting strategies:
- `is_sorted(t_stack *a)` — returns `1` if stack `a` is strictly ascending from top to bottom.
- `find_min_pos(t_stack *s)` / `find_max_pos(t_stack *s)` — finds position (`0..size-1`) of min/max element so algorithms know whether rotating up (`ra`/`rb`) or down (`rra`/`rrb`) is cheaper.
- `get_pos_by_index(t_stack *s, int target_idx)` — locates a specific rank in the stack.

### 3. `stack_free.c`
- Frees every node in stack `a` and stack `b` and resets pointers to `NULL`.
- Must be called on **every** exit path (normal exit AND error exit) — zero memory leaks tolerated.

## Done When
- [ ] Pushing, popping, and freeing work with 0 leaks under `valgrind --leak-check=full`.
- [ ] Single-element and empty stacks never cause segfaults.
