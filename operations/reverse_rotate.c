
#include "push_swap.h"

static void reverse_rotate_stack(t_stack **stack)
{
    t_stack *temp;
    t_stack *current;
    t_stack *first;

    if (!*stack || !(*stack)->next)
        return ;
    temp = *stack;
    first = *stack;
    current = (*stack)->next;
    while (current->next)
    {
        temp = current;
        current = current->next;
    }
    temp->next = NULL;
    *stack = current;
    current->next = first;
}

void    rra(t_stack **a)
{
    if (!*a || !(*a)->next)
        return ;
    reverse_rotate_stack(a);
    write(1, "rra\n", 4);
}

void    rrb(t_stack **b)
{
    if (!*b || !(*b)->next)
        return ;
    reverse_rotate_stack(b);
    write(1, "rrb\n", 4);
}

void    rrr(t_stack **a, t_stack **b)
{
    if (!*a || !(*a)->next || !*b || !(*b)->next)
        return ;
    reverse_rotate_stack(a);
    reverse_rotate_stack(b);
    write(1, "rrr\n", 4);
}
