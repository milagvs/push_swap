
#include "push_swap.h"

static void    rotate_stack(t_stack **stack)
{
    t_stack *temp;
    t_stack *current;

    if (!*stack || !(*stack)->next)
        return ;
    temp = *stack;
    *stack = temp->next;
    current = *stack;
    while (current->next)
        current = current->next;
    current->next = temp;
    temp->next = NULL;
}

void    ra(t_stack **a)
{
    if (!*a || !(*a)->next)
        return ;
    rotate_stack(a);
    write(1, "ra\n", 3);
}

void    rb(t_stack **b)
{
    if (!*b || !(*b)->next)
        return ;
    rotate_stack(b);
    write(1, "rb\n", 3);
}

void    rr(t_stack **a, t_stack **b)
{
    int changed;

    changed = 0;
    if (*a && (*a)->next)
    {
        rotate_stack(a);
        changed = 1;
    }
    if (*b && (*b)->next)
    {
        rotate_stack(b);
        changed = 1;
    }
    if (changed)
        write(1, "rr\n", 3);
}
