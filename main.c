#include "push_swap.h"

int main(int argc, char **argv)
{
    t_stack *a;
    t_stack *b;

    a = NULL;
    b = NULL;
    if (argc == 1)
        return (0);
    if (init_stack(argc, argv, &a))
    {
        write(2, "Error\n", 6);
        return (1);
    }
    if (is_sorted(a))
    {
        free_stack(&a);
        return (0);
    }
    sort_adaptive(&a, &b);
    print_stack(a);
    free_stack(&a);
    free_stack(&b);
    return (0);
}