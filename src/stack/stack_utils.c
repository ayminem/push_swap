#include "push_swap.h"

int	stack_size(t_node *stack)
{
int i;

i=0;
while(stack!=NULL)
{
    stack=stack->next;
    i++;
}
return (i);
}

int	is_sorted(t_node *stack)
{
    while (stack != NULL && stack->next != NULL)
    {
        if (stack->value < stack->next->value)
            stack = stack->next;
        else
            return (0);
    }
    return (1);
}

int	find_min_pos(t_node *stack)
{
	int		i;
	int		j;
	t_node	*p;

	if (!stack)
		return (-1);
	i = 0;
	j = 0;
	p = stack;
	while (stack->next != NULL)
	{
		stack = stack->next;
		j++;
		if (p->value > stack->value)
		{
			p = stack;
			i = j;
		}
	}
	return (i);
}
int	find_max_pos(t_node *stack)
{
	int		i;
	int		j;
	t_node	*p;

	if (!stack)
		return (-1);
	i = 0;
	j = 0;
	p = stack;
	while (stack->next != NULL)
	{
		stack = stack->next;
		j++;
		if (p->value < stack->value)
		{
			p = stack;
			i = j;
		}
	}
	return (i);
}