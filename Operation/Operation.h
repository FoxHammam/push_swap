#ifndef OPERATION_H
#define OPERATION_H

typedef struct 
{
    int data;
    void    *next;
}t_stack;

void swap(t_stack **head);
void  Rotate(t_stack **head);

#endif