#include "push_swap.h"

void	stack_free(t_node **stack)
{
	t_node	*next_stack;

	if (!stack)
		return ;
	while (*stack != NULL)
	{
		next_stack = (*stack)->next;
		free(*stack);
		*stack = next_stack;
	}
}
void	error_exit(t_node **a, char **words)
{
	ft_free_split(words);
	stack_free(a);
	write(2, "Error\n", 6);
	exit(1);
}