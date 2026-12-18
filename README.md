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
| **Part 3** | **Done** | **Stack Engine** | [`src/stack/README.md`](./src/stack/README.md) | Build doubly-linked stack creation, `is_sorted`, min/max position helpers, and leak-free `stack_free`. |
| **Part 4** | **Done** | **Input Parsing & Indexing** | [`src/parsing/README.md`](./src/parsing/README.md) | Parse `--simple`/`--medium`/`--complex`/`--adaptive`/`--bench`, validate 32-bit ints & duplicates (`Error\n` on `stderr`), and rank-index `0..n-1`. |
| **Part 5** | **Done** | **The 11 Stack Operations** | [`src/ops/README.md`](./src/ops/README.md) | Implement `sa`/`sb`/`ss`, `pa`/`pb`, `ra`/`rb`/`rr`, `rra`/`rrb`/`rrr` with `stdout` printing + `t_bench` counters + silent mode for `checker`. |
| **Part 6** | **Done** | **Disorder & `--bench` Mode** | [`src/bench/README.md`](./src/bench/README.md) | Implement mandatory pre-sort `compute_disorder()` and `[bench]` output on `stderr`. Wire everything together in [`src/README.md`](./src/README.md) (`main.c`). |
| **Part 7** | **Done** | **Sorting Strategies** | [`src/algo/README.md`](./src/algo/README.md) | Build `--simple` (`O(n²)`), `--medium` (`O(n√n)`), `--complex` (`O(n log n)`), and `--adaptive` (disorder-driven). Stay under `< 1,500` (100) and `< 8,000` (500). |
| **Part 8** | **Done** | **Bonus `checker`** | [`bonus/README.md`](./bonus/README.md) | *(Only once mandatory is 100% perfect)* Build `./checker` via `make bonus` to read ops from `stdin` and output `OK`/`KO`/`Error`. |
| **Part 9** | **Done** | **Norm, Leaks & Docs** | Root `README.md` | Pass Norminette (0 errors), Valgrind (0 leaks), finalize Algorithm Justifications, Contributions, and AI Resources in this `README.md`. |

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
│   │   ├── op_rev_rotate.c
│   │   └── op_print.c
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

All costs below count **Push_swap operations printed**, as the subject asks. `n` is the number of integers. Every number is first replaced by its rank `0..n-1` (`index_stack`), so the algorithms only work on ranks.

Stacks of 5 numbers or fewer always use the selection sort below: at most 2 numbers go to `b`, so it costs at most about 12 operations.

### `--simple` — selection sort, O(n²)
`sort_simple.c`: rotate the smallest number of `a` to the top by the shorter way (at most `n/2` rotations) and push it to `b`. When 3 numbers are left, sort them with at most 2 operations (`sort_three`), then push everything back with `pa`. Each number costs at most `n/2 + 2` operations, so the total is O(n²). Extra memory: O(1).

### `--medium` — chunk sort, O(n√n)
`sort_medium.c`: `pushed` counts the numbers already in `b`, and `step ≈ 2√n`. The top of `a` is pushed to `b` when its rank is below `pushed + step`; if its rank is even below `pushed`, it is also rotated to the bottom of `b` with `rb`, so small ranks gather at the bottom and large ones at the top. Any other number is rotated with `ra`. A number waits at most one sweep of `a` per chunk of `step` ranks, so this phase is O(n · n/step) = O(n√n). Then the maximum of `b` is rotated to the top by the shorter way and pushed back with `pa`. Because of the `rb` trick it is never far from an end of `b`, which keeps this phase within O(n√n) too. Extra memory: O(1).

### `--complex` — radix sort, O(n log n)
`sort_complex.c`: LSD radix sort in base 2 on the ranks `0..n-1`. For each bit, from the lowest: go through `a` once, `pb` every rank whose bit is 0 and `ra` every rank whose bit is 1, then `pa` everything back. Each pass keeps the order of the previous ones, so after the last bit `a` is sorted. There are `⌈log₂ n⌉` bits and each pass costs at most `2n` operations, so the total is O(n log n): 1,084 operations for 100 numbers and 6,784 for 500, whatever the order. Extra memory: O(1).

### `--adaptive` (default)
`sort_adaptive.c` has no algorithm of its own. It measures the disorder (`disorder.c`, the pair-counting formula of the subject) before any move, then runs one of the three other strategies:

| Disorder | Method | Bound |
| :--- | :--- | :--- |
| `< 0.2` | `--simple` (selection sort) | O(n²) |
| `0.2 ≤ d < 0.5` | `--medium` (chunk sort) | O(n√n) |
| `≥ 0.5` | `--complex` (radix sort) | O(n log n) |

**Why these thresholds.** Each regime gets the strategy whose bound the subject asks for, which is the simplest choice to explain and to check. Below 0.2 most numbers are already close to their place, so the smallest is often near the top and the selection sort needs few rotations. Between 0.2 and 0.5 the chunk sort only sweeps `a` about `n/step` times. From 0.5 up the stack is close to random, and the radix sort costs the same whatever the order.

**Printing** (`op_print.c`): every operation prints its name on stdout as soon as it runs and adds 1 to its `--bench` counter. The checker shares the same code with printing turned off.

### Measured results (random inputs, `--adaptive`)
| Input size | Average | Worst seen | Subject target |
| :--- | :--- | :--- | :--- |
| 100 | ~830 | 1,084 | `< 1,500` (good) |
| 500 | ~6,050 | 6,784 | `< 8,000` (good) |

A random input has a disorder of about 0.5, so about half the runs use the chunk sort (~590 / ~5,240) and half the radix sort (1,084 / 6,784). `--simple` alone averages about 1,450 / 32,000 on random inputs. On a crafted 500-number input below 0.2 disorder with many far-away numbers, the selection sort can need about 20,000 operations; random inputs never fall in that range.

---

## Update Log

### `2026-12-18` — Simpler strategies
- `--simple` is a selection sort, `--medium` a chunk sort and `--complex` a radix sort, the most common choices on GitHub for this subject and the easiest to explain.
- `--adaptive` has no algorithm of its own: it runs `--simple`, `--medium` or `--complex` depending on the disorder.
- Operations are printed as soon as they run; the operation buffer and its cleanup pass were removed, along with the quicksort and insertion helpers (`chunk_*.c`, `greedy_insert.c`, `op_flush.c`).
- Default mode now scores "good": about 830 operations for 100 numbers and 6,050 for 500.

### `2026-12-17` — Parts 6 to 9
- Disorder metric, `--bench` output, all four strategies, the operation buffer with cleanup, and the bonus `checker`.
- Verified: `make` and `make bonus` with `-Wall -Wextra -Werror` and no relinking; norminette 3.3.60 reports OK on all 40 files; every permutation of 1 to 7 numbers and random inputs of 6 to 500 numbers are sorted by every strategy; no memory errors or leaks under AddressSanitizer.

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
- **`moel-mar`** — First versions of parsing (flags, arguments, validation, indexing), the stack utilities and the 11 operations, plus the start of `sort_simple`.

---

## Resources

- 42 `Push_swap` Subject (v1.2)
- Donald Knuth, *The Art of Computer Programming, Vol. 3: Sorting and Searching*
- **AI Usage:** Claude was used to merge the two learners' code and fix its bugs, to write the sorting strategies, the disorder and `--bench` code and the bonus checker, and to write test scripts that check every strategy and measure operation counts. Both learners reviewed this code and must be able to explain it at the defense.
