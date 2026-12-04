#include "../push_swap.h"

void swap(t_stack **head)
{
    t_stack *node ;

    node = (*head)->next;
    (*head)->next = node->next;
    node->next = *head ;
    *head = node;

}

void    sa(t_stack **a)
{
    swap(a);
}

void    sb(t_stack **b)
{
    swap(b);
}

void    ss(t_stack **a, t_stack **b)
{
    swap(a);
    swap(b);
}