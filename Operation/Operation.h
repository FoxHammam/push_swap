#ifndef OPERATION_H
#define OPERATION_H

typedef struct 
{
    int data;
    void    *next;
}t_stack;

void swap(t_stack **head);
void  Rotate(t_stack **head);
void    Push(t_stack **a , t_stack **b);
void Rrotate(t_stack **head);


/* Swap */
void    sa(a);
void    sb(b);
void    ss(a, b);

/* Push */
void    pa(a, b);
void    pb(a, b);

/* Rotate */
void    ra(a);
void    rb(b);
void    rr(a, b);

/* Reverse rotate */
void    rra(a);
void    rrb(b);
void    rrr(a, b);

#endif