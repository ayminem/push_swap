*This project has been created as part of the 42 curriculum by aymissao, moel-mar.*

# Push_swap

## Description

**Push_swap** (v1.2) is a 42 curriculum group algorithms project completed by two learners. The goal is to sort a stack of unique integers (`a`) in ascending order using an auxiliary stack (`b`) and 11 restricted stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), outputting the smallest possible sequence of operations.

This implementation embeds four distinct sorting strategies selectable at runtime (`--simple`, `--medium`, `--complex`, `--adaptive`), a mandatory pre-sort disorder metric, an optional `--bench` telemetry mode on `stderr`, and the bonus `checker` program.

---

## Order of Parts to Work On (Build Roadmap)

> **Last Updated:** `2026-12-10 06:19 UTC` (Branch: `aymissao`)

Work through these parts **in order** — each part builds cleanly on the previous one. Click any folder link to read its dedicated `README.md` with exact requirements and acceptance checks:

| Order | Status | Part | Folder / Guide | What You Build First |
| :--- | :--- | :--- | :--- | :--- |
| **Part 1** | **Done** (`aymissao`, `2026-12-08 00:01 UTC`) | **Library & Build System** | [`libft/README.md`](./libft/README.md) + `Makefile` | Drop in your `libft` (with `ft_split`, `ft_put*`, `get_next_line`) and write the root `Makefile` (`$(NAME)`, `all`, `clean`, `fclean`, `re`, `bonus`). |
| **Part 2** | **Done** (`aymissao`, `2026-12-10 06:19 UTC`) | **Core Data Types & Headers** | [`includes/README.md`](./includes/README.md) | Define `t_node`, `t_stack`, `t_strategy`, `t_bench`, and `t_ps` in `push_swap.h` (zero global variables!). |
| **Part 3** | Pending | **Stack Engine** | [`src/stack/README.md`](./src/stack/README.md) | Build doubly-linked stack creation, `is_sorted`, min/max position helpers, and leak-free `stack_free`. |
| **Part 4** | Pending | **Input Parsing & Indexing** | [`src/parsing/README.md`](./src/parsing/README.md) | Parse `--simple`/`--medium`/`--complex`/`--adaptive`/`--bench`, validate 32-bit ints & duplicates (`Error\n` on `stderr`), and rank-index `0..n-1`. |
| **Part 5** | Pending | **The 11 Stack Operations** | [`src/ops/README.md`](./src/ops/README.md) | Implement `sa`/`sb`/`ss`, `pa`/`pb`, `ra`/`rb`/`rr`, `rra`/`rrb`/`rrr` with `stdout` printing + `t_bench` counters + silent mode for `checker`. |
| **Part 6** | Pending | **Disorder & `--bench` Mode** | [`src/bench/README.md`](./src/bench/README.md) | Implement mandatory pre-sort `compute_disorder()` and `[bench]` output on `stderr`. Wire everything together in [`src/README.md`](./src/README.md) (`main.c`). |
| **Part 7** | Pending | **Sorting Strategies** | [`src/algo/README.md`](./src/algo/README.md) | Build `sort_small` (2–5), then `--simple` (`O(n²)`), `--medium` (`O(n√n)`), `--complex` (`O(n log n)`), and `--adaptive` (disorder-driven). Tune to hit `< 700` (100) and `< 5,500` (500). |
| **Part 8** | Pending | **Bonus `checker`** | [`bonus/README.md`](./bonus/README.md) | *(Only once mandatory is 100% perfect)* Build `./checker` via `make bonus` to read ops from `stdin` and output `OK`/`KO`/`Error`. |
| **Part 9** | Pending | **Norm, Leaks & Docs** | Root `README.md` | Pass Norminette (0 errors), Valgrind (0 leaks), finalize Algorithm Justifications, Contributions, and AI Resources in this `README.md`. |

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

## Update Log

### `2026-12-10 06:19 UTC` — Part 2: Core Data Types & Headers (`aymissao`)
- **`includes/push_swap.h`:** Defined doubly-linked stack structures (`t_node`, `t_stack`), strategy selector enum (`t_strategy`), benchmark telemetry struct (`t_bench` with all 11 op counters + disorder + strategy/complexity labels), and main context struct (`t_ps` with `print_ops` toggle so mandatory and bonus share stack/op code with zero global variables). Declared all module prototypes across `parsing/`, `stack/`, `ops/`, `bench/`, and `algo/`.
- **`includes/checker_bonus.h`:** Defined bonus header including `push_swap.h` and declaring `read_and_exec_ops` and `exec_op_line`.
- **Verification:** Syntax-checked both headers in WSL using `cc -Wall -Wextra -Werror -Iincludes -Ilibft -x c -fsyntax-only` with 0 warnings / 0 errors. See [`includes/README.md`](./includes/README.md) for full details.

### `2026-12-08 00:01 UTC` — Part 1: `libft/` & Root `Makefile` (`aymissao`)
- **Root `Makefile`:** Implemented complete build system using `cc -Wall -Wextra -Werror -Iincludes -Ilibft` with `all`, `$(NAME)` (`push_swap`), `bonus` (`checker`), `clean`, `fclean`, and `re` rules. Compiles `libft/libft.a` first via `$(MAKE) -C libft`, stores object files cleanly under `obj/`, shares `COMMON_SRCS` (`parsing/`, `stack/`, `ops/`, `bench/disorder.c`) between mandatory and bonus builds, and avoids unnecessary relinking.
- **Root `.gitignore`:** Added ignore rules for `*.o`, `*.a`, `obj/`, `push_swap`, `checker`, `bench.txt`, `args.txt`, and `.DS_Store`.
- **`libft/` Library:** Implemented `libft.h`, `ft_str.c`, `ft_mem.c`, `ft_split.c`, `ft_put.c`, `get_next_line.c`, and `libft/Makefile` (see [`libft/README.md`](./libft/README.md) for the full function-by-function breakdown).
- **Verification:** Compiled `libft/libft.a` from both `libft/` and root via WSL (`cc -Wall -Wextra -Werror`), confirmed 0 warnings, confirmed zero relinking on repeated `make`, and verified `make fclean`.

---

## Contributions

- **`aymissao`** — Part 1: `libft/` library (`ft_str`, `ft_mem`, `ft_split`, `ft_put`, `get_next_line`, `libft/Makefile`), root `Makefile`, `.gitignore`; Part 2: `includes/push_swap.h` & `includes/checker_bonus.h`.
- **`moel-mar`** — *(Document modules & tasks completed.)*

---

## Resources

- 42 `Push_swap` Subject (v1.2)
- Donald Knuth, *The Art of Computer Programming, Vol. 3: Sorting and Searching*
- **AI Usage:** *(Document which tasks/parts AI assisted with, e.g., project scaffolding, test design, debugging review.)*
