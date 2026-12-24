#include "push_swap.h"

void    sa(t_stack **a)
{
    t_stack *temp;

    if (!*a || !(*a)->next)
        return ;
    temp = *a;
    *a = temp->next;
    temp->next = (*a)->next;
    (*a)->next = temp;
}

void    sb(t_stack **b)
{
    t_stack *temp;

    if (!*b || !(*b)->next)
        return ;
    temp = *b;
    *b = temp->next;
    temp->next = (*b)->next;
    (*b)->next = temp;
}

void ss(t_stack **a, t_stack **b)
{
    sa(a);
    sb(b);
}
