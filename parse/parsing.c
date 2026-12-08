#include "push_swap.h"

int number_arg(char *numbers , t_stack **head)
{
        int i;
        int val ;
        char **arr;
        int     arr_len;
        t_stack *node ;

        arr = ft_split(numbers , ' ');
        arr_len = arr_len(s,' ');
        i = 0;
        while(arr[i])
        {
                val = ft_atoi(arr[i]);
                if(!val && *arr[i] != '0'|| has_dup(*head,val))
                        return(arr_free(arr , arr_len),0);
                node = new_stack(val);
                if(!node)
                         return(arr_free(arr , arr_len),0);
                fill_stack(head,node);
                i++;
        }     
}

int parse(int ac, char **av , t_stack **head)
{
    int i ;
    int j;
    i = 1;
     while (i < ac)
    {
        number_arg(av[i] , head);
    }
    return 1;
}