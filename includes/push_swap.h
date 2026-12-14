#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <limits.h>
# include <stdlib.h>
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

int		parse_flags(int argc, char **argv, int *strategy, int *bench);
t_node       *parse_args(int argc, char **argv, int start);
int		is_valid_number(char *s);
long	ft_atol(char *s);
int		has_duplicate(t_node *stack, int value);
void	assign_index(t_node *stack);

t_node	*node_new(int value);
t_node	*stack_last(t_node *stack);
void	stack_add_back(t_node **stack, t_node *new_node);
void	stack_add_front(t_node **stack, t_node *new_node);
int		stack_size(t_node *stack);
int		is_sorted(t_node *stack);
int		find_min_pos(t_node *stack);
int		find_max_pos(t_node *stack);
void	stack_free(t_node **stack);
void	error_exit(t_node **a, char **words);

void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);
void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

void	sort_two(t_node **a);
void	sort_three(t_node **a);
void	sort_five(t_node **a, t_node **b);
void	sort_simple(t_node **a, t_node **b);
void	sort_medium(t_node **a, t_node **b);
void	sort_complex(t_node **a, t_node **b);
void	sort_adaptive(t_node **a, t_node **b, double disorder);

double	compute_disorder(t_node *stack);

#endif