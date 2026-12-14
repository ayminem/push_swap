*This project has been created as part of the 42 curriculum by aymissao, moel-mar.*

# Push_swap

## Description

**Push_swap** (v1.2) is a 42 curriculum group algorithms project completed by two learners. The goal is to sort a stack of unique integers (`a`) in ascending order using an auxiliary stack (`b`) and 11 restricted stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), outputting the smallest possible sequence of operations.

This implementation embeds four distinct sorting strategies selectable at runtime (`--simple`, `--medium`, `--complex`, `--adaptive`), a mandatory pre-sort disorder metric, an optional `--bench` telemetry mode on `stderr`, and the bonus `checker` program.

---

## Order of Parts to Work On (Build Roadmap)

Work through these parts **in order** — each part builds cleanly on the previous one. Click any folder link to read its dedicated `README.md` with exact requirements and acceptance checks:

| Order | Part | Folder / Guide | What You Build First |
| :--- | :--- | :--- | :--- |
| **Part 1** | **Library & Build System** | [`libft/README.md`](./libft/README.md) + `Makefile` | Drop in your `libft` (with `ft_printf` & `get_next_line`) and write the root `Makefile` (`$(NAME)`, `all`, `clean`, `fclean`, `re`, `bonus`). |
| **Part 2** | **Core Data Types & Headers** | [`includes/README.md`](./includes/README.md) | Define `t_node`, `t_stack`, `t_strategy`, `t_bench`, and `t_ps` in `push_swap.h` (zero global variables!). |
| **Part 3** | **Stack Engine** | [`src/stack/README.md`](./src/stack/README.md) | Build doubly-linked stack creation, `is_sorted`, min/max position helpers, and leak-free `stack_free`. |
| **Part 4** | **Input Parsing & Indexing** | [`src/parsing/README.md`](./src/parsing/README.md) | Parse `--simple`/`--medium`/`--complex`/`--adaptive`/`--bench`, validate 32-bit ints & duplicates (`Error\n` on `stderr`), and rank-index `0..n-1`. |
| **Part 5** | **The 11 Stack Operations** | [`src/ops/README.md`](./src/ops/README.md) | Implement `sa`/`sb`/`ss`, `pa`/`pb`, `ra`/`rb`/`rr`, `rra`/`rrb`/`rrr` with `stdout` printing + `t_bench` counters + silent mode for `checker`. |
| **Part 6** | **Disorder & `--bench` Mode** | [`src/bench/README.md`](./src/bench/README.md) | Implement mandatory pre-sort `compute_disorder()` and `[bench]` output on `stderr`. Wire everything together in [`src/README.md`](./src/README.md) (`main.c`). |
| **Part 7** | **Sorting Strategies** | [`src/algo/README.md`](./src/algo/README.md) | Build `sort_small` (2–5), then `--simple` (`O(n²)`), `--medium` (`O(n√n)`), `--complex` (`O(n log n)`), and `--adaptive` (disorder-driven). Tune to hit `< 700` (100) and `< 5,500` (500). |
| **Part 8** | **Bonus `checker`** | [`bonus/README.md`](./bonus/README.md) | *(Only once mandatory is 100% perfect)* Build `./checker` via `make bonus` to read ops from `stdin` and output `OK`/`KO`/`Error`. |
| **Part 9** | **Norm, Leaks & Docs** | Root `README.md` | Pass Norminette (0 errors), Valgrind (0 leaks), finalize Algorithm Justifications, Contributions, and AI Resources in this `README.md`. |

---

## Project Structure

```text
push_swap/
├── Makefile
├── README.md                  # Project overview, build order & 42 docs
├── libft/
│   ├── README.md              # Libft requirements & integration rules
│   ├── Makefile
│   ├── libft.h
│   └── *.c
├── includes/
│   ├── README.md              # Structs, enums & header rules
│   ├── push_swap.h
│   └── checker_bonus.h
├── src/
│   ├── README.md              # main.c flow & module overview
│   ├── main.c
│   ├── parsing/
│   │   ├── README.md          # CLI flags, int validation & indexing rules
│   │   ├── parse_args.c
│   │   ├── parse_flags.c
│   │   ├── validate.c
│   │   └── index_stack.c
│   ├── stack/
│   │   ├── README.md          # Stack data structure & memory rules
│   │   ├── stack_init.c
│   │   ├── stack_utils.c
│   │   └── stack_free.c
│   ├── ops/
│   │   ├── README.md          # All 11 operations & counter rules
│   │   ├── op_swap.c
│   │   ├── op_push.c
│   │   ├── op_rotate.c
│   │   └── op_rev_rotate.c
│   ├── bench/
│   │   ├── README.md          # Mandatory disorder metric & --bench format
│   │   ├── disorder.c
│   │   └── bench_print.c
│   └── algo/
│       ├── README.md          # 4 required strategies & benchmark targets
│       ├── sort_small.c
│       ├── sort_simple.c
│       ├── sort_medium.c
│       ├── sort_complex.c
│       └── sort_adaptive.c
└── bonus/
    ├── README.md              # Bonus checker requirements & edge cases
    ├── checker_bonus.c
    ├── read_ops_bonus.c
    └── exec_ops_bonus.c
```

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

- `main` — Base project skeleton and folder documentation.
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
