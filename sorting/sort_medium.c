#include "../push_swap.h"

int find_min_pos(t_stack *stack)
{
    t_stack *current;
    int     min;
    int     i;
    int     position;

    i = 0;
    position = 0;
    current = stack;
    min = stack->value;
    while (current)
    {
        if (current->value < min)
        {
            min = current->value;
            position = i;
        }
        current = current->next;
        i++;
    }
    return (position);
}

void    push_min(t_stack **a, t_stack **b)
{
    int position;
    int i;

    position = find_min_pos(*a);
    i = 0;
    if (position <= stack_size(*a) / 2)
    {
        while (i < position)
        {
            ra(a);
            i++;
        }
    }
    else
    {
        while (i < stack_size(*a) - position)
        {
            rra(a);
            i++;
        }
    }
    pb(a, b);
}

void sort_medium(t_stack **a, t_stack **b)
{
    while (stack_size(*a) > 3)
    {
        push_min(a, b);
    }
    sort_simple(a);
    while (stack_size(*b) > 0)
    {
        pa(a, b);
    }
}
