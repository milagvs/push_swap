#include "push_swap.h"

static void swap_stack(t_stack **stack)
{
    t_stack *temp;

    if (!*stack || !(*stack)->next)
        return ;
    temp = *stack;
    *stack = temp->next;
    temp->next = (*stack)->next;
    (*stack)->next = temp;
}

void sa(t_stack **a)
{
    if (!*a || !(*a)->next)
        return ;
    swap_stack(a);
    write(1, "sa\n", 3);
}

void sb(t_stack **b)
{
    if (!*b || !(*b)->next)
        return ;
    swap_stack(b);
    write(1, "sb\n", 3);
}

void ss(t_stack **a, t_stack **b)
{
    if (!*a || !(*a)->next || !*b || !(*b)->next)
        return ;
    swap_stack(a);
    swap_stack(b);
    write(1, "ss\n", 3);
}