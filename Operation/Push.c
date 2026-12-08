#include "../push_swap.h"

void    Push(t_stack **a , t_stack **b)
{
    t_stack *temp;
    if(!a ||!b || !(*a))
        return ;

    temp = *a;
    *a = (*a)->next;
    if(!(*b))
    {
        *b = temp;
        temp->next = NULL;
    }
    temp->next = *b;
    *b = temp;
}

void pa(t_stack **a ,t_stack **b)
{
    push(b, a);
}

void pb(t_stack **a ,t_stack **b)
{
    push(a, b);
}
