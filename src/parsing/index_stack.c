#include "push_swap.h"

void  assign_index(t_node *stack)
{
    int i;
    t_node *p;
    t_node *p_next;

    p=stack;
    while(stack!=NULL)
    {
        i=0;
        p_next = p;
        while(p_next!=NULL)
        {
            if(stack->value>p_next->value)
            i++;
            p_next=p_next->next;
        }
        stack->index=i;
        stack=stack->next;
    }
}
