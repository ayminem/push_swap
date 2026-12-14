#include "push_swap.h"

void	rra(t_node **a)
{
    t_node *last;
    t_node *next_a;
    
    next_a=*a;
    last=stack_last(*a);
    while(next_a->next!=last)
    next_a=next_a->next;
    next_a->next=NULL;
    stack_add_front(a, last);
}
void	rrb(t_node **b)
{
    t_node *last;
    t_node *next_b;
    
    next_b=*b;
    last=stack_last(*b);
    while(next_b->next!=last)
    next_b=next_b->next;
    next_b->next=NULL;
    stack_add_front(b, last);
}
void	rrr(t_node **a, t_node **b)
{
rra(a);
rrb(b);
}