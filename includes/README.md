# `includes/` — Project Header Files

> **Last Updated:** `2026-12-10 06:19 UTC` (Branch: `aymissao`)
> **Status:** Completed & syntax-verified (`cc -Wall -Wextra -Werror -fsyntax-only`, 0 warnings)

## Purpose
Defines all data structures, constants, enums, and function prototypes shared across `push_swap` and the bonus `checker`.

---

## What Was Done (`2026-12-10 06:19 UTC` — `aymissao`)

Implemented both project headers following 42 Norm conventions (header guards, tabs, ≤ 80 columns, `s_`/`e_`/`t_` typedef naming, and zero global variables):

### 1. `push_swap.h` (Mandatory)
- **Includes:** Pulls in `"libft.h"` for all utility functions (`ft_split`, `ft_strcmp`, `ft_put*_fd`, `get_next_line`, etc.).
- **Data Structures:**
  - `t_node` (`struct s_node`) — Doubly-linked list node storing `value` (original 32-bit int), `index` (coordinate-compressed rank `0..n-1`), and `prev`/`next` pointers for `O(1)` stack rotations.
  - `t_stack` (`struct s_stack`) — Tracks `top`, `bottom`, and `size` of a stack (`a` or `b`).
  - `t_strategy` (`enum e_strategy`) — Strategy selector enum: `STRAT_ADAPTIVE` (`0`, default), `STRAT_SIMPLE`, `STRAT_MEDIUM`, `STRAT_COMPLEX`.
  - `t_bench` (`struct s_bench`) — Holds `--bench` toggle, initial `disorder` (`double`), `strat_name`, `complexity` label, `total_ops`, and individual `long` counters for all 11 operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).
  - `t_ps` (`struct s_ps`) — Single context struct bundling `a`, `b`, `strategy`, `bench`, and `print_ops` (`1` for `push_swap`, `0` for silent execution in bonus `checker`), eliminating any need for global variables.
- **Module Prototypes Declared:**
  - `parsing/`: `parse_flags`, `parse_args`, `parse_int_strict`, `has_duplicate`, `index_stack`
  - `stack/`: `ps_init`, `stack_new_node`, `stack_push_bottom`, `stack_is_sorted`, `stack_min_pos`, `stack_max_pos`, `stack_pos_by_index`, `stack_clear`, `ps_cleanup`, `ps_error`
  - `ops/`: `op_sa`, `op_sb`, `op_ss`, `op_pa`, `op_pb`, `op_ra`, `op_rb`, `op_rr`, `op_rra`, `op_rrb`, `op_rrr`
  - `bench/`: `compute_disorder`, `bench_print`
  - `algo/`: `sort_small`, `sort_simple`, `sort_medium`, `sort_complex`, `sort_adaptive`

### 2. `checker_bonus.h` (Bonus)
- Includes `"push_swap.h"` to share `t_ps`, stack utilities, parsing, and silent operation execution.
- Declares `read_and_exec_ops(t_ps *ps)` and `exec_op_line(t_ps *ps, const char *line)`.

### Verification Performed
- Ran `cc -Wall -Wextra -Werror -Iincludes -Ilibft -x c -fsyntax-only` in WSL on both `includes/push_swap.h` and `includes/checker_bonus.h` → **0 warnings, 0 errors**.

## Done When
- [x] Header guards (`#ifndef PUSH_SWAP_H` / `#ifndef CHECKER_BONUS_H`) are in place.
- [x] Zero global variables declared.
- [x] Clean syntax check with `-Wall -Wextra -Werror` and 42 Norm formatting.
