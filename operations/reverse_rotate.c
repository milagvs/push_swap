#include "push_swap.h"

void    rra(t_stack **a)
{
    t_stack *temp;
    t_stack *current;
    t_stack *first;

    if (!*a || !(*a)->next)
        return ;
    temp = *a;
    first = *a;
    current = (*a)->next;
    while (current->next)
    {
        temp = current;
        current = current->next;
    }
    temp->next = NULL;
    *a = current;
    current->next = first;
}

void    rrb(t_stack **b)
{
    t_stack *temp;
    t_stack *current;
    t_stack *first;

    if (!*b || !(*b)->next)
        return ;
    temp = *b;
    first = *b;
    current = (*b)->next;
    while (current->next)
    {
        temp = current;
        current = current->next;
    }
    temp->next = NULL;
    *b = current;
    current->next = first;
}

void    rrr(t_stack **a, t_stack **b)
{
    rra(a);
    rrb(b);
}