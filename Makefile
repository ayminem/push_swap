NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -I includes -I libft

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS_COMMON	= src/parsing/parse_args.c \
			  src/parsing/parse_flags.c \
			  src/parsing/validate.c \
			  src/parsing/index_stack.c \
			  src/stack/stack_init.c \
			  src/stack/stack_utils.c \
			  src/stack/stack_free.c \
			  src/ops/op_swap.c \
			  src/ops/op_push.c \
			  src/ops/op_rotate.c \
			  src/ops/op_rev_rotate.c

SRCS		= src/main.c \
			  $(SRCS_COMMON) \
			  src/algo/sort_small.c \
			  src/algo/sort_simple.c \
			  src/algo/sort_medium.c \
			  src/algo/sort_complex.c \
			  src/algo/sort_adaptive.c \
			  src/bench/disorder.c \
			  src/bench/bench_print.c

SRCS_BONUS	= bonus/checker_bonus.c \
			  bonus/read_ops_bonus.c \
			  bonus/exec_ops_bonus.c \
			  $(SRCS_COMMON)

OBJS		= $(SRCS:.c=.o)
OBJS_BONUS	= $(SRCS_BONUS:.c=.o)

HEADERS		= includes/push_swap.h includes/checker_bonus.h $(LIBFT_DIR)/libft.h

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(LIBFT) $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -L$(LIBFT_DIR) -lft -o $(BONUS_NAME)

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

FORCE:

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re FORCE