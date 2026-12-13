#include "push_swap.h"

void  Rotate(t_stack **head)
{
    t_stack *last;
    t_stack *temp;

    if (!head || !*head || !(*head)->next)
		return ;
    last = stacklast(*head);
    temp = *head;
    *head = (*head)->next;
    temp->next = NULL;
    last->next = temp;
}