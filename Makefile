NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -Iincludes -Ilibft
RM			= rm -rf

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

OBJ_DIR		= obj

COMMON_SRCS	= src/parsing/parse_args.c \
			  src/parsing/parse_flags.c \
			  src/parsing/validate.c \
			  src/parsing/index_stack.c \
			  src/stack/stack_init.c \
			  src/stack/stack_utils.c \
			  src/stack/stack_free.c \
			  src/ops/op_swap.c \
			  src/ops/op_push.c \
			  src/ops/op_rotate.c \
			  src/ops/op_rev_rotate.c \
			  src/ops/op_buffer.c \
			  src/bench/disorder.c

SRCS		= src/main.c \
			  src/bench/bench_print.c \
			  src/bench/bench_labels.c \
			  src/algo/sort_small.c \
			  src/algo/sort_simple.c \
			  src/algo/sort_medium.c \
			  src/algo/sort_complex.c \
			  src/algo/sort_adaptive.c \
			  src/algo/sort_insertion.c \
			  src/algo/greedy_insert.c \
			  src/algo/rotate_utils.c \
			  src/algo/chunk_utils.c \
			  src/algo/chunk_move.c \
			  src/algo/chunk_small.c \
			  src/ops/op_flush.c \
			  $(COMMON_SRCS)

BONUS_SRCS	= bonus/checker_bonus.c \
			  bonus/read_ops_bonus.c \
			  bonus/exec_ops_bonus.c \
			  $(COMMON_SRCS)

OBJS		= $(SRCS:%.c=$(OBJ_DIR)/%.o)
BONUS_OBJS	= $(BONUS_SRCS:%.c=$(OBJ_DIR)/%.o)

HEADERS		= includes/push_swap.h \
			  includes/checker_bonus.h \
			  $(LIBFT_DIR)/libft.h

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(LIBFT) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS_NAME)

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

FORCE:

$(OBJ_DIR)/%.o: %.c $(HEADERS)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(RM) $(OBJ_DIR)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re FORCE
