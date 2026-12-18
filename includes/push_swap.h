/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:23:33 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/13 19:13:50 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"

# define OP_COUNT 11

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

typedef enum e_op
{
	OP_SA = 0,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
}	t_op;

typedef struct s_bench
{
	int			enabled;
	double		disorder;
	const char	*strat_name;
	const char	*complexity;
	long		total_ops;
	long		count[OP_COUNT];
}	t_bench;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_bench		bench;
	int			print_ops;
	char		*ops;
	int			ops_len;
	int			ops_cap;
}	t_ps;

typedef enum e_loc
{
	TOP_A = 0,
	BOTTOM_A,
	TOP_B,
	BOTTOM_B
}	t_loc;

typedef struct s_chunk
{
	t_loc	loc;
	int		size;
}	t_chunk;

typedef struct s_split
{
	t_chunk	min;
	t_chunk	mid;
	t_chunk	max;
}	t_split;

typedef struct s_cost
{
	int	a;
	int	b;
	int	total;
}	t_cost;

/* parsing */
int			parse_flags(int argc, char **argv, t_ps *ps, int *start_index);
int			parse_args(int argc, char **argv, int start_i, t_ps *ps);
int			parse_int_strict(const char *str, int *out);
int			has_duplicate(const t_stack *a, int value);
void		index_stack(t_stack *a);

/* stack */
void		ps_init(t_ps *ps, int print_ops);
t_node		*stack_new_node(int value);
int			stack_push_bottom(t_stack *s, int value);
int			stack_is_sorted(const t_stack *a);
int			stack_min_pos(const t_stack *s);
int			stack_max_pos(const t_stack *s);
int			stack_pos_by_index(const t_stack *s, int target_i);
void		stack_clear(t_stack *s);
void		ps_cleanup(t_ps *ps);
void		ps_error(t_ps *ps);

/* ops */
void		op_emit(t_ps *ps, int op);
const char	*op_name(int op);
int			op_side(int op);
int			op_inverse(int op);
void		ops_flush(t_ps *ps);
void		ops_optimize(t_ps *ps);
void		op_sa(t_ps *ps);
void		op_sb(t_ps *ps);
void		op_ss(t_ps *ps);
void		op_pa(t_ps *ps);
void		op_pb(t_ps *ps);
void		op_ra(t_ps *ps);
void		op_rb(t_ps *ps);
void		op_rr(t_ps *ps);
void		op_rra(t_ps *ps);
void		op_rrb(t_ps *ps);
void		op_rrr(t_ps *ps);

/* bench */
double		compute_disorder(const t_stack *a);
void		bench_print(const t_ps *ps);

/* algo */
void		bring_min_to_top(t_ps *ps);
void		sort_small(t_ps *ps);
void		sort_simple(t_ps *ps);
void		sort_medium(t_ps *ps);
void		sort_complex(t_ps *ps);
void		sort_adaptive(t_ps *ps);
void		set_labels(t_ps *ps);
void		sort_three(t_ps *ps);
void		medium_pull_back(t_ps *ps);
void		insert_back(t_ps *ps);

/* algo helpers */
void		rotate_a(t_ps *ps, int n);
void		rotate_b(t_ps *ps, int n);
void		rotate_both(t_ps *ps, int ra, int rb);
int			shortest_rotation(int pos, int size);
t_node		*loc_node(t_ps *ps, t_loc loc);
int			chunk_max(t_ps *ps, t_chunk *chunk);
void		chunk_normalize(t_ps *ps, t_chunk *chunk);
void		move_from_to(t_ps *ps, t_loc from, t_loc to);
void		sort_chunk_small(t_ps *ps, t_chunk *chunk);

#endif
