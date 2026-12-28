#include "../push_swap.h"

int is_sorted(t_stack *stack)
{
    t_stack *current;

    current = stack;
    if (!stack || !stack->next)
        return (1);
    while(current->next)
    {
        if (current->value > current->next->value)
            return (0);
        current = current->next;
    }
    return (1);
}

void sort_three(t_stack **a)
{
    int first;
    int second;
    int third;

    if (is_sorted(*a))
        return ;
    first = (*a)->value;
    second = (*a)->next->value;
    third = (*a)->next->next->value;
    if (first > second && first > third)
        sort_first(a);
    else if (second > first && second > third)
        sort_second(a);
    else if (third > first && third > second)
        sort_third(a);
}

void sort_simple(t_stack **a)
{
    int size;

    size = stack_size(*a);
    if (is_sorted(*a))
        return ;
    if (size == 2)
        sa(a);
    if (size == 3)
        sort_three(a);
}