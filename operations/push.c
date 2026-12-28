#include "push_swap.h"

void    pa(t_stack **a, t_stack **b)
{
    t_stack *temp;

    if (!*b)
        return ;
    temp = *b;
    *b = temp->next;
    temp->next = *a;
    *a = temp;
    write(1, "pa\n", 3);
}

void    pb(t_stack **a, t_stack **b)
{
    t_stack *temp;

    if (!*a)
        return ;
    temp = *a;
    *a = temp->next;
    temp->next = *b;
    *b = temp;
    write(1, "pb\n", 3);
}