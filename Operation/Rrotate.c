#include "push_swap.h"

void Rrotate(t_stack **head)
{
    t_stack *current;
    t_stack *previuse;
    t_stack *temp;

    if (!head || !*head || !(*head)->next)
		return ;
    current = *head;
    while(current->next == NULL)
    {
        previuse = current;
        current = current->next;
    }
    temp = previuse->next;
    temp->next = *head;
    *head = temp;
    previuse->next = NULL;
}