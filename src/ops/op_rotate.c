#include "push_swap.h"

void	ra(t_node **a)
{
t_node *next_a;
t_node *last;

next_a=(*a)->next;
last=stack_last(*a);
(*a)->next=NULL;
last->next=*a;
*a=next_a;
}

void	rb(t_node **b)
{
    t_node *next_b;
    t_node *last;

    next_b=(*b)->next;
    last=stack_last(*b);
    (*b)->next=NULL;
    last->next=*b;
    *b=next_b;
}
void	rr(t_node **a, t_node **b)
{
ra(a);
rb(b);
}