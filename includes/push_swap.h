#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

typedef enum e_strategy
{
	STRAT_ADAPTIVE = 0,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef struct s_bench
{
	int			enabled;
	double		disorder;
	const char	*strat_name;
	const char	*complexity;
	long		total_ops;
	long		sa;
	long		sb;
	long		ss;
	long		pa;
	long		pb;
	long		ra;
	long		rb;
	long		rr;
	long		rra;
	long		rrb;
	long		rrr;
}	t_bench;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_bench		bench;
	int			print_ops;
}	t_ps;

/* parsing */
int		parse_flags(int argc, char **argv, t_ps *ps, int *start_idx);
int		parse_args(int argc, char **argv, int start_idx, t_ps *ps);
int		parse_int_strict(const char *str, int *out);
int		has_duplicate(const t_stack *a, int value);
void	index_stack(t_stack *a);

/* stack */
void	ps_init(t_ps *ps, int print_ops);
t_node	*stack_new_node(int value);
int		stack_push_bottom(t_stack *s, int value);
int		stack_is_sorted(const t_stack *a);
int		stack_min_pos(const t_stack *s);
int		stack_max_pos(const t_stack *s);
int		stack_pos_by_index(const t_stack *s, int target_idx);
void	stack_clear(t_stack *s);
void	ps_cleanup(t_ps *ps);
void	ps_error(t_ps *ps);

/* ops */
void	op_sa(t_ps *ps);
void	op_sb(t_ps *ps);
void	op_ss(t_ps *ps);
void	op_pa(t_ps *ps);
void	op_pb(t_ps *ps);
void	op_ra(t_ps *ps);
void	op_rb(t_ps *ps);
void	op_rr(t_ps *ps);
void	op_rra(t_ps *ps);
void	op_rrb(t_ps *ps);
void	op_rrr(t_ps *ps);

/* bench */
double	compute_disorder(const t_stack *a);
void	bench_print(const t_ps *ps);

/* algo */
void	sort_small(t_ps *ps);
void	sort_simple(t_ps *ps);
void	sort_medium(t_ps *ps);
void	sort_complex(t_ps *ps);
void	sort_adaptive(t_ps *ps);

#endif
