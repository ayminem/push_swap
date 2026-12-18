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
| **Part 7** | **Done** | **Sorting Strategies** | [`src/algo/README.md`](./src/algo/README.md) | Build `sort_small` (2–5), then `--simple` (`O(n²)`), `--medium` (`O(n√n)`), `--complex` (`O(n log n)`), and `--adaptive` (disorder-driven). Tune to hit `< 700` (100) and `< 5,500` (500). |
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

All costs below count **Push_swap operations printed**, as the subject asks. `n` is the number of integers. Every number is first replaced by its rank `0..n-1` (`index_stack`), so the algorithms only work on ranks.

Stacks of 5 numbers or fewer are always handled by `sort_small` (push the minimum to `b` until 3 remain, sort the 3 with at most 2 operations, push back): at most 10 operations.

### `--simple` — insertion adaptation, O(n²)
`sort_simple.c`, `greedy_insert.c`: the longest increasing subsequence of `a` stays in place; every other number is pushed to `b` in one sweep (≤ `n` operations). Then the number of `b` that is cheapest to place is inserted at its place in `a`, using `rr`/`rrr` when both stacks turn the same way. One insertion costs at most `n` rotations, so the total is O(n²); on a nearly sorted stack almost nothing leaves `a`, so it is close to `n` operations. Extra memory: O(n) for the subsequence table.

### `--medium` — chunk sort, O(n√n)
`sort_medium.c`: ranks are cut into chunks of `k ≈ 2√n` consecutive ranks. Stack `a` is swept with `ra`; every rank of the current chunk is pushed to `b`, and the lower half of the chunk is rotated to the bottom of `b`. One chunk costs at most one sweep of `a` (`n` rotations), and there are `n/k` chunks, so this phase is O(n²/k) = O(n√n). When pulling back (`medium_pull.c`), the maximum of `b` always belongs to the last chunk, which sits within `k` positions of the top or the bottom of `b`, so each pull costs O(k) and the phase is O(n√n). If the second largest is closer, it is pushed first and an `sa` fixes the order, which saves about 6%. Extra memory: O(1).

### `--complex` — three-way quicksort on the four stack ends, O(n log n)
`sort_complex.c`, `chunk_*.c`: a *chunk* is a run of consecutive ranks lying at one end of a stack (top or bottom of `a` or `b`). A chunk is split into its upper, middle and lower thirds, each sent to another end in at most 3 operations per number (`move_from_to`). The upper third is sorted first, then the middle, then the lower one, so each finishes on top of the sorted part of `a`. Chunks of at most 3 numbers are finished by hand. Each level of splitting moves every number a constant number of times, and there are about `log₃ n` levels, so the total is O(n log n). The recursion depth is O(log n), so extra memory is O(log n).

### `--adaptive` (default)
`sort_adaptive.c` has no algorithm of its own. It measures the disorder (`disorder.c`, the pair-counting formula of the subject) before any move, then runs one of the three other strategies:

| Disorder | Method | Bound |
| :--- | :--- | :--- |
| `< 0.2` | `--simple` (insertion adaptation) | O(n²) |
| `0.2 ≤ d < 0.5` | `--medium` (chunk sort) | O(n√n) |
| `≥ 0.5` | `--complex` (three-way quicksort) | O(n log n) |

**Why these thresholds.** Each regime gets the strategy whose bound the subject asks for. Below 0.2 most numbers are already in order, so keeping the longest ordered run in place and inserting the rest is cheaper than moving all `n` numbers several times. Between 0.2 and 0.5 the chunk sort only sweeps `a` a few times per chunk. From 0.5 up the stack is close to random, and the quicksort, which moves every number about `log₃ n` times whatever the order, is the cheapest. A random input has a disorder of about 0.5, so it lands on either side of that line: both the chunk sort and the quicksort stay under the excellent targets.

**Output cleanup** (`op_flush.c`): operations are buffered before printing. An operation on one stack commutes with operations on the other, so it may move back past them to cancel its inverse (`ra` then `rra`) or to merge with its twin (`ra` + `rb` → `rr`). This never changes the final stacks, never adds operations, and saves about 7% on random inputs.

### Measured results (random inputs, `--adaptive`)
| Input size | Average | Worst seen | Subject target |
| :--- | :--- | :--- | :--- |
| 100 | ~610 | ~645 | `< 700` (excellent) |
| 500 | ~4,690 | ~5,420 | `< 5,500` (excellent) |

`--simple` averages about 580 / 6,530, `--medium` about 595 / 5,270 and `--complex` about 625 / 4,190 on random inputs. On 500 numbers below 0.2 disorder, `--simple` usually needs far fewer operations, but a crafted input with many scattered numbers can reach about 6,200.

---

## Update Log

### `2026-12-18` — One algorithm per strategy
- `--adaptive` now runs `--simple`, `--medium` or `--complex` depending on the disorder, with no algorithm of its own.
- `--simple` is now the insertion adaptation (it was minimum extraction).
- `--medium` pulls the second largest first when it is closer (`medium_pull.c`), which keeps 500 numbers under 5,500.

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
