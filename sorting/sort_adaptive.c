#include "../push_swap.h"

void sort_adaptive(t_stack **a, t_stack **b)
{
    int size;

    size = stack_size(*a);
    if (stack_size(*a) <= 3)
        sort_simple(a);
    else if (stack_size(*a) <= 5)
        sort_medium(a, b);
    else
        sort_complex(a, b);
}