# `libft/` — Personal C Library

## Purpose
Contains your own `libft` library, `ft_printf` (or equivalent you coded), and `get_next_line` (needed for the bonus `checker` to read from `stdin`).

## Subject Requirements
- **Authorized:** Yes — you may use your `libft`.
- **Folder Rule:** You must copy `libft`'s source files and its own `Makefile` into this `libft/` folder.
- **Root Makefile Integration:** The root `Makefile` must compile `libft` by calling `libft/Makefile` (`$(MAKE) -C libft`) before compiling `push_swap` or `checker`.
- **42 Norm:** Every file in `libft/` is checked by Norminette — zero norm errors allowed.
- **Allowed External Functions Only:** Only `read`, `write`, `malloc`, `free`, `exit` may be used anywhere in the compiled binary.

## Recommended Functions to Include
- String & memory helpers: `ft_strlen`, `ft_strcmp` / `ft_strncmp`, `ft_split`, `ft_strdup`, `ft_calloc`, `ft_bzero`
- Output: `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`, `ft_printf` (or `ft_dprintf` for `stderr` `--bench` output)
- Bonus input reading: `get_next_line` (for `checker` reading instructions from `stdin`)

## Done When
- [ ] `make -C libft` produces `libft.a` with `-Wall -Wextra -Werror` and no relinking.
- [ ] Norminette passes on every file inside `libft/`.
