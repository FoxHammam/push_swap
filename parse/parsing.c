#include "../push_swap.h"
#include <stdio.h>

int number_arg(char *numbers , t_stack **head)
{
        int i;
        int val ;
        char **arr;
        size_t     len;
        t_stack *node ;

        arr = ft_split(numbers , ' ');
        len = arr_len(numbers,' ');
        i = 0;
        while(arr[i])
        {
                val = ft_atoi(arr[i]);
                if((!val && *arr[i] != '0')|| has_dup(*head,val))
                        return(arr_free(arr , len),0);
                node = newStack(val);
                if(!node)
                         return(arr_free(arr , len),0);
                fill_stack(head,node);
                i++;
        }  
        return 1;   
}

int parse(int ac, char **av , t_stack **head)
{
    int i ;
    i = 1;
     while (i < ac)
    {
        number_arg(av[i] , head);
        i++;
    }
    return 1;
}