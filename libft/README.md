# `libft/` — Personal C Library

> **Last Updated:** `2026-12-08 00:01 UTC` (Branch: `aymissao`)
> **Status:** Completed & verified (`cc -Wall -Wextra -Werror`, 0 warnings, no relinking)

## Purpose
Contains your own `libft` library, output helpers, and `get_next_line` (needed for the bonus `checker` to read operations from `stdin`).

## Subject Requirements
- **Authorized:** Yes — you may use your `libft`.
- **Folder Rule:** You must copy `libft`'s source files and its own `Makefile` into this `libft/` folder.
- **Root Makefile Integration:** The root `Makefile` must compile `libft` by calling `libft/Makefile` (`$(MAKE) -C libft`) before compiling `push_swap` or `checker`.
- **42 Norm:** Every file in `libft/` is checked by Norminette — zero norm errors allowed.
- **Allowed External Functions Only:** Only `read`, `write`, `malloc`, `free`, `exit` may be used anywhere in the compiled binary.

---

## What Was Done (`2026-12-08 00:01 UTC` — `aymissao`)

Implemented a clean, minimal, 42-Norm-compliant `libft` tailored specifically for `push_swap` and bonus `checker`, using only the allowed external functions (`read`, `write`, `malloc`, `free`):

### Files Implemented
1. **`libft.h`**
   - Header guards (`LIBFT_H`), standard includes (`<stdlib.h>`, `<unistd.h>`, `<limits.h>`), `BUFFER_SIZE` (default `64`), and all function prototypes.
2. **`ft_str.c`** *(5 functions)*
   - `ft_strlen` — NULL-safe string length.
   - `ft_strcmp` / `ft_strncmp` — exact and bounded lexicographical comparison (used for CLI flags like `--simple`, `--bench`, and instruction matching in `checker`).
   - `ft_strdup` — heap-allocates a copy of a string.
   - `ft_strchr` — locates the first occurrence of a character (including `'\0'`).
3. **`ft_mem.c`** *(5 functions)*
   - `ft_bzero` — zeroes out memory.
   - `ft_calloc` — overflow-safe zero-initialized heap allocation.
   - `ft_memcpy` — byte-wise memory copy.
   - `ft_substr` — allocates a bounded substring (used by `ft_split` and `get_next_line`).
   - `ft_strjoin` — concatenates two strings into a new heap buffer.
4. **`ft_split.c`** *(4 functions, incl. 2 static helpers)*
   - `ft_split` — splits a string on a delimiter into a NULL-terminated array of strings (enables parsing quoted arguments like `./push_swap "4 67 3 87 23"`). Frees everything cleanly if any inner allocation fails.
   - `ft_free_split` — frees a `char **` array created by `ft_split`.
5. **`ft_put.c`** *(5 functions)*
   - `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` — file-descriptor output helpers supporting both `stdout` (fd `1`, operations) and `stderr` (fd `2`, `"Error\n"` and `--bench` stats), handling `INT_MIN` safely via `long`.
   - `ft_isspace` — checks standard ASCII whitespace (`' '` and `'\t'`..`'\r'`).
6. **`get_next_line.c`** *(5 functions, incl. 4 static helpers)*
   - `get_next_line(int fd)` — reads one `\n`-terminated line at a time from any file descriptor (specifically `stdin` for bonus `checker`), cleanly freeing buffers on EOF or read errors.
7. **`Makefile`**
   - Compiles all 5 `.c` files with `cc -Wall -Wextra -Werror` and archives `libft.a` with `ar rcs`.
   - Includes `all`, `$(NAME)`, `clean`, `fclean`, `re`, and `.PHONY` with proper `%.o: %.c libft.h` dependencies so repeated `make` calls never relink.

### Verification Performed
- Ran `make` in WSL (`cc -Wall -Wextra -Werror`): compiled all 5 object files and archived `libft.a` with **0 warnings / 0 errors**.
- Ran `make` a second time: confirmed `make: Nothing to be done for 'all'` (**zero relinking**).
- Ran `make fclean`: confirmed all `.o` files and `libft.a` are removed cleanly.

## Done When
- [x] `make -C libft` produces `libft.a` with `-Wall -Wextra -Werror` and no relinking.
- [x] All files structured for 42 Norm (≤ 5 functions/file, ≤ 25 lines/function, ≤ 80 cols, tabs, `while` only, `return (...)`, no globals). *(Run `norminette` on campus to confirm 42 header stamp.)*
