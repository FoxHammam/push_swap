#include "push_swap.h"

void    fill_stack(t_stack **lst, t_stack *new)
{
        t_stack  *last;

        if (!lst || !new)
                return ;
        if (!*lst)
        {
                *lst = new;
                return ;
        }
        last = stacklast(*lst);
        last->next = new;
}

void    print_stack(t_stack **head)
{
    t_stack *Corrent;
    Corrent = *head;
    while (Corrent != NULL)
    {
        ft_printf("%d \n",Corrent->data);
        Corrent = Corrent->next;
    }
}

t_stack *newStack(int data)
{
    t_stack *node;
    node = malloc(sizeof(t_stack));
    if(!node)
        return (NULL);
    node->data = data;
    node->next = NULL;
    return (node);
}

t_stack  *stacklast(t_stack *lst)
{
        if (!lst)
                return (NULL);
        while (lst->next != NULL)
                lst = lst->next;
        return (lst);
}
