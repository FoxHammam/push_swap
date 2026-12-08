#include "push_swap.h"

int main(int ac, char **av)
{
    t_stack *head;
 
    head = NULL; 
    parse(ac,av,&head);
    Rotate(&head);
    print_stack(&head);

}
