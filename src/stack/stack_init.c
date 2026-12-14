#include "push_swap.h"

t_node	*node_new(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	return (node);
}

t_node	*stack_last(t_node *stack)
{
	if (!stack)
		return (NULL);
	while (stack->next != NULL)
		stack = stack->next;
	return (stack);
}

void	stack_add_back(t_node **stack, t_node *new_node)
{
	if (!stack || !new_node)
		return ;
	if (!(*stack))
	{
		*stack = new_node;
		return ;
	}
	stack_last(*stack)->next = new_node;
}

void	stack_add_front(t_node **stack, t_node *new_node)
{
	if (!stack || !new_node)
		return ;
	new_node->next = *stack;
	*stack = new_node;
}