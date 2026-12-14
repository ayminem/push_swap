#include "push_swap.h"

void	pa(t_node **a, t_node **b)
{
    t_node *next_a;
    next_a=(*a)->next;
stack_add_front(b, *a);
*a=next_a;
}
void	pb(t_node **a, t_node **b)
{
t_node *next_b;
    next_b=(*b)->next;
stack_add_front(a, *b);
*b=next_b;
}