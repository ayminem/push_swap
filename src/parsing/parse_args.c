#include "push_swap.h"

static void  add_word(t_node **a, char **world, char *word )
{
    long result;

if(!(is_valid_number(word)))
{
error_exit(a, world);
}

result=ft_atol(word);

if(result>INT_MAX || result <INT_MIN)
error_exit(a, world);

if(has_duplicate(*a, result))
error_exit(a, world);

stack_add_back(a, node_new(result));

}
static void  parse_one_arg(t_node **a, char *arg)
{
    int i;
    char **arr;

    arr=ft_split(arg, ' ');
    if (!arr)
    error_exit(a, arr);
    i=0;
    while (arr[i]!=NULL)
    {
        add_word(a, arr, arr[i]);
        i++;
    }
    if(i==0)
    error_exit(a, arr);
}

t_node       *parse_args(int argc, char **argv, int start)
{
    t_node *a;

    a = NULL;
while(start<argc)
{
parse_one_arg(&a, argv[start]);
start++;
}
return (a);
}