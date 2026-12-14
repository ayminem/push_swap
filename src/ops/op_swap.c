#include "push_swap.h"

void	sa(t_node **a)
{
    t_node *next_a;

    next_a=(*a)->next;

    (*a)->next=next_a->next;
    next_a->next=*a;
    *a=next_a;
}
void	sb(t_node **b)
{
  t_node *next_b;

    next_b=(*b)->next;

    (*b)->next=next_b->next;
    next_b->next=*b;
    *b=next_b;
}
void	ss(t_node **a, t_node **b)
{
sa(a);
sb(b);
}