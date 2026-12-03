*This project has been created as part of the 42 curriculum by aymissao, moel-mar.*

# Push_swap

## Description

**Push_swap** (v1.2) is a 42 curriculum group algorithms project completed by two learners. The goal is to sort a stack of unique integers (`a`) in ascending order using an auxiliary stack (`b`) and 11 restricted stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), outputting the smallest possible sequence of operations.

This implementation embeds four distinct sorting strategies selectable at runtime (`--simple`, `--medium`, `--complex`, `--adaptive`), a mandatory pre-sort disorder metric, an optional `--bench` telemetry mode on `stderr`, and the bonus `checker` program.

---

## Project Structure

```text
push_swap/
├── Makefile
├── README.md
├── libft/
│   ├── Makefile
│   ├── libft.h
│   └── *.c
├── includes/
│   ├── push_swap.h
│   └── checker_bonus.h
├── src/
│   ├── main.c
│   ├── parsing/
│   │   ├── parse_args.c
│   │   ├── parse_flags.c
│   │   ├── validate.c
│   │   └── index_stack.c
│   ├── stack/
│   │   ├── stack_init.c
│   │   ├── stack_utils.c
│   │   └── stack_free.c
│   ├── ops/
│   │   ├── op_swap.c
│   │   ├── op_push.c
│   │   ├── op_rotate.c
│   │   └── op_rev_rotate.c
│   ├── bench/
│   │   ├── disorder.c
│   │   └── bench_print.c
│   └── algo/
│       ├── sort_small.c
│       ├── sort_simple.c
│       ├── sort_medium.c
│       ├── sort_complex.c
│       └── sort_adaptive.c
└── bonus/
    ├── checker_bonus.c
    ├── read_ops_bonus.c
    └── exec_ops_bonus.c
```

### Module Descriptions

- **`Makefile`** — Builds `libft` first, then compiles `push_swap` (`-Wall -Wextra -Werror`, no relinking). Rules: `$(NAME)`, `all`, `clean`, `fclean`, `re`, and `bonus` (for `checker`).
- **`libft/`** — Personal `libft` library sources, `ft_printf` (or equivalent), and its own `Makefile`.
- **`includes/push_swap.h`** — Core structs (`t_node`, `t_stack`, `t_bench`, `t_config`) and mandatory prototypes.
- **`includes/checker_bonus.h`** — Bonus `checker` prototypes and shared types.
- **`src/main.c`** — Entry point: parses flags & stack `a`, computes initial disorder, dispatches strategy, optionally prints `--bench` to `stderr`, and frees memory.
- **`src/parsing/`**
  - `parse_flags.c` — Parses `--simple`, `--medium`, `--complex`, `--adaptive`, and `--bench`.
  - `parse_args.c` — Parses integer arguments into stack `a` (first argument = top of stack).
  - `validate.c` — Validates 32-bit integer range, non-integer inputs, and duplicate checks (`Error\n` on `stderr`).
  - `index_stack.c` — Coordinate-compresses values to ranks `0..n-1`.
- **`src/stack/`**
  - `stack_init.c` — Initializes stacks `a` and `b`.
  - `stack_utils.c` — Helpers (`is_sorted`, `stack_size`, `find_min`, `find_max`, `get_pos`).
  - `stack_free.c` — Frees all allocated memory cleanly on normal and error exits.
- **`src/ops/`**
  - `op_swap.c` — `sa`, `sb`, `ss`
  - `op_push.c` — `pa`, `pb`
  - `op_rotate.c` — `ra`, `rb`, `rr`
  - `op_rev_rotate.c` — `rra`, `rrb`, `rrr`
- **`src/bench/`**
  - `disorder.c` — Computes the mandatory pre-sort disorder ratio (`mistakes / total_pairs` in `[0, 1]`).
  - `bench_print.c` — Prints `[bench]` metrics (disorder %, strategy/complexity, total ops, and per-op counts) to `stderr`.
- **`src/algo/`**
  - `sort_small.c` — Optimal hardcoded sorts for 2–5 elements.
  - `sort_simple.c` — `O(n²)` strategy (`--simple`).
  - `sort_medium.c` — `O(n√n)` strategy (`--medium`).
  - `sort_complex.c` — `O(n log n)` strategy (`--complex`).
  - `sort_adaptive.c` — Disorder-driven adaptive strategy (`--adaptive`, default).
- **`bonus/`**
  - `checker_bonus.c` — Entry point for `./checker` (`OK\n`, `KO\n`, or `Error\n` on `stderr`).
  - `read_ops_bonus.c` — Reads and validates newline-separated operations from `stdin`.
  - `exec_ops_bonus.c` — Silently applies validated operations to stacks `a` and `b`.

---

## Instructions

### Compilation

```bash
make        # Build push_swap
make bonus  # Build checker (bonus)
make clean  # Remove object files
make fclean # Remove object files and binaries
make re     # Rebuild from scratch
```

### Execution

```bash
# Default (--adaptive)
./push_swap 2 1 3 6 5 8

# Force a specific strategy
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23

# Run with benchmark telemetry on stderr while piping ops to checker
ARG="4 67 3 87 23"
./push_swap --bench --adaptive $ARG 2> bench.txt | ./checker $ARG
cat bench.txt
```

---

## Branch Workflow

- `main` — Base project skeleton and shared documentation.
- `aymissao` — Independent working branch for `aymissao`.
- `moel-mar` — Independent working branch for `moel-mar`.

---

## Algorithms & Complexity Justification

*(To be completed once strategies are implemented: document the exact algorithm chosen for `--simple` `O(n²)`, `--medium` `O(n√n)`, `--complex` `O(n log n)`, the `--adaptive` disorder thresholds `< 0.2`, `0.2 ≤ d < 0.5`, `≥ 0.5`, and time/space upper bounds in the Push_swap operation model.)*

---

## Contributions

- **`aymissao`** — *(Document modules & tasks completed.)*
- **`moel-mar`** — *(Document modules & tasks completed.)*

---

## Resources

- 42 `Push_swap` Subject (v1.2)
- Donald Knuth, *The Art of Computer Programming, Vol. 3: Sorting and Searching*
- **AI Usage:** *(Document which tasks/parts AI assisted with, e.g., project scaffolding, test design, debugging review.)*
