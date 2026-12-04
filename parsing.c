#include "push_swap.h"

int     ft_atoi(const char *nptr)
{
        int     i;
        int     sign;
        int     result;

        sign = 1;
        result = 0;
        i = 0;
        while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
                i++;
        if (nptr[i] == '+' || nptr[i] == '-')
        {
                if (nptr[i] == '-')
                        sign *= -1;
                i++;
        }
        while (nptr[i] && nptr[i] >= '0' && nptr[i] <= '9')
        {
                result = result * 10 + (nptr[i] - '0');
                i++;
        }
        return (result * sign);
}

int parse(int ac, char **av , t_stack **head)
{
    int i ;
    i = 1;
     while (i < ac)
    {
        fill_stack(head,newStack(ft_atoi(av[i])));
        i++;
    }
    return 1;
}