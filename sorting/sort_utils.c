#include "../push_swap.h"

void sort_first(t_stack **a)
{
    int second;
    int third;

    second = (*a)->next->value;
    third = (*a)->next->next->value;
    if (second > third)
    {
        sa(a);
        rra(a);
    }
    else
        ra(a);
}

void sort_second(t_stack **a)
{
    int first;
    int third;

    first = (*a)->value;
    third = (*a)->next->next->value;
    if (first < third)
    {
        sa(a);
        ra(a);
    }
    else
        rra(a);
}

void sort_third(t_stack **a)
{
    sa(a);
}