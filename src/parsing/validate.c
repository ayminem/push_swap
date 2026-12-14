#include "push_swap.h"

int   is_valid_number(char *str)
{
    int i;

    if(!str)
    return (0);
    i=0;
    if(str[i]=='+' || str[i]=='-')
    i++;
    while(str[i])
    {
        if(ft_isdigit(str[i]))
        i++;
        else
        return (0);
    }
    if(i>0 && ft_isdigit(str[i-1]))
    return (1);
    
    return (0);
}
long  ft_atol(char *str)
{
long result;
long signe;
long i;

i = 0;
signe = 1;
result = 0;
if(str[i]=='+' || str[i]=='-')
{
if (str[i]=='-')
signe=-signe;
i++;
}
while(str[i] && ((result*signe)>=INT_MIN && (result*signe)<=INT_MAX))
{
result=(result*10)+(str[i]-'0');
i++;
}
return (result*signe);
}

int   has_duplicate(t_node *stack, int value)
{
if (!stack)
return (0);
while(stack!=NULL)
{
if(stack->value==value)
return (1);
stack=stack->next;
}
return (0);
}