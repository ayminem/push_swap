# `bonus/` — The `checker` Program (Bonus Part)

## Prerequisite
> The bonus part is **ONLY** evaluated if the mandatory part is 100% perfect (zero errors and **all** mandatory benchmarks validated without exception).

## Build Requirements
- Compiled via `make bonus` → produces the `checker` executable.
- Bonus source/header files must use the `*_bonus.{c,h}` naming convention.
- Allowed external functions: `read`, `write`, `malloc`, `free`, `exit`, `ft_printf` (or equivalent you coded); `libft` authorized.
- Must pass Norminette with 0 errors and have zero memory leaks.

## Required Files & Responsibilities

### 1. `checker_bonus.c`
- Entry point for `./checker <int1> <int2> ...`
- If no arguments are given → exit immediately and print nothing.
- Parses and validates stack `a` (reusing `src/parsing/` validation: non-ints, overflows, duplicates → `"Error\n"` on `stderr`).
- Calls `read_ops_bonus` + `exec_ops_bonus`.
- After all instructions are executed:
  - If stack `a` is sorted in ascending order **AND** stack `b` is empty → print `"OK\n"` to `stdout`.
  - Otherwise → print `"KO\n"` to `stdout`.
- Frees all allocated memory cleanly.

### 2. `read_ops_bonus.c`
- Reads instructions line-by-line from `stdin` (each terminated by `\n`), e.g., using `get_next_line`.
- Rejects any non-existent or improperly formatted instruction (e.g., extra spaces, missing `\n`, unknown op) by freeing memory and printing `"Error\n"` to `stderr`.

### 3. `exec_ops_bonus.c`
- Executes each valid instruction (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`) silently on stacks `a` and `b` (nothing printed to `stdout`).

## Done When
- [ ] `ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG` outputs `OK`.
- [ ] Wrong sequence outputs `KO`.
- [ ] Invalid args (`./checker 3 2 one 0`, `./checker "" 1`) or invalid op on `stdin` outputs `Error` on `stderr` with 0 leaks.
