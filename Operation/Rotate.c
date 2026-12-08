#include "push_swap.h"

void  Rotate(t_stack **head)
{
    t_stack *last;
    t_stack *temp;

    last = stacklast(head);
    temp = head;
    *(head)->next = *(head)->next;
    last->next = temp;
    temp->next = null;
}