# include "push_swap.h"
# include <stdio.h>
int main()
{
    t_node *stack_a;
    // t_node *stack_b;
    stack_a=node_new(1);
    // stack_b=node_new(0);
    stack_add_back(&stack_a,node_new(9)); 
    stack_add_back(&stack_a,node_new(10)); 
    stack_add_back(&stack_a,node_new(11)); 
sa(&stack_a);

    
        while(stack_a!=NULL)
        {
        printf("%d\n", stack_a->value);
        stack_a=stack_a->next;
        }
    // while(stack_b!=NULL)
    // {
    //     printf("%d\n", stack_b->value);
    //     stack_b=stack_b->next;
    // }

}