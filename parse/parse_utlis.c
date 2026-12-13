#include "../push_swap.h"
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

int has_dup(t_stack *list , int num)
{

        while(list)
        {
                if(list->data == num)
                        return (1);
                list = list->next;
        }
        return(0);
}
