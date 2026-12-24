#include "push_swap.h"

void    ra(t_stack **a)
{
    t_stack *temp;
    t_stack *current;

    if (!*a || !(*a)->next)
        return ;
    temp = *a;
    *a = temp->next;
    current = *a;
    while (current->next)
        current = current->next;
    current->next = temp;
    temp->next = NULL;
}

void    rb(t_stack **b)
{
    t_stack *temp;
    t_stack *current;

    if (!*b || !(*b)->next)
        return ;
    temp = *b;
    *b = temp->next;
    current = *b;
    while (current->next)
        current = current->next;
    current->next = temp;
    temp->next = NULL;
}

void    rr(t_stack **a, t_stack **b)
{
    ra(a);
    rb(b);
}
