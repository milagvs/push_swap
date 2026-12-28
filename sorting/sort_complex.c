#include "../push_swap.h"

void    set_index(t_stack *stack)
{
    t_stack *current;
    t_stack *compare;
    int index;

    current = stack;
    while (current)
    {
        compare = stack;
        index = 0;
        while (compare)
        {
            if (compare->value < current->value)
                index++;
            compare = compare->next;
        }
    current->index = index;
    current = current->next;
    }
}

int     count_bits(int size)
{
    int max_index;
    int bits;

    max_index = size - 1;
    bits = 0;
    while (max_index > 0)
    {
        bits++;
        max_index = max_index / 2;
    }
    return (bits);
}

void process_bit(t_stack **a, t_stack **b, int size, int bit)
{
    int i;

    i = 0;
    while (i < size)
    {
        if (((*a)->index >> bit) & 1)
            ra(a);
        else
            pb(a, b);
        i++;
    }
}

void push_back(t_stack **a, t_stack **b)
{
    while (*b)
    {
        pa(a, b);
    }
}
void    sort_complex(t_stack **a, t_stack **b)
{
    int size;
    int bits;
    int bit;

    set_index(*a);
    size = stack_size(*a);
    bits = count_bits(size);
    bit = 0;
    while (bit < bits)
    {
        process_bit(a, b, size, bit);
        push_back(a, b);
        bit++;
    }
}