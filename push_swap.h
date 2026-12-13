#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include "./Utils/libftprintf/ft_printf.h"
#include <stdarg.h>
#include "./Operation/Operation.h"
#include "./parse/parse_utils.h"




void    fill_stack(t_stack **lst, t_stack *new);
void    print_stack(t_stack **head);
int parse(int ac, char **av , t_stack **head);
t_stack  *stacklast(t_stack *lst);
t_stack *newStack(int data);


#endif