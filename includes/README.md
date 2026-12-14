# `includes/` — Project Header Files

## Purpose
Defines all data structures, constants, enums, and function prototypes shared across `push_swap` and the bonus `checker`.

## Required Files

### 1. `push_swap.h` (Mandatory)
Should define:
- **Node & Stack structs** (`t_node`, `t_stack`) — doubly-linked or circular list with:
  - `int value` (original integer)
  - `int index` (coordinate-compressed rank `0..n-1`)
  - `struct s_node *next`, `struct s_node *prev`
- **Strategy enum** (`t_strategy`):
  - `STRAT_ADAPTIVE` (default)
  - `STRAT_SIMPLE` (`--simple`)
  - `STRAT_MEDIUM` (`--medium`)
  - `STRAT_COMPLEX` (`--complex`)
- **Benchmark struct** (`t_bench`):
  - `int enabled` (`--bench` flag)
  - `double disorder` (initial disorder in `[0.0, 1.0]`)
  - `const char *strategy_name` / `complexity_label`
  - Individual counters for all 11 ops: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`, plus `total_ops`
- **Global context struct** (`t_ps` or `t_ctx`) holding `stack_a`, `stack_b`, `strategy`, `bench`, and `print_ops` flag — **remember: global variables are strictly forbidden!**
- Function prototypes for `parsing/`, `stack/`, `ops/`, `bench/`, and `algo/`.

### 2. `checker_bonus.h` (Bonus)
- Includes `push_swap.h` (or shared stack/parsing definitions).
- Prototypes for `read_ops_bonus.c` and `exec_ops_bonus.c`.

## Done When
- [ ] Header guards (`#ifndef PUSH_SWAP_H` / `#ifndef CHECKER_BONUS_H`) are in place.
- [ ] Zero global variables declared.
- [ ] Norminette passes on both headers.
