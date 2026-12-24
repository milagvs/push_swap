#include "push_swap.h"

int main(int argc, char **argv)
{
    int i;
    t_stack *a;

    i = 1;
    a = NULL;
    if (argc == 1)
        return (0);
    while (i < argc)
    {
        if (!is_valid_number(argv[i]))
        {
            write(2, "Error\n", 6);
            return (1);
        }
        i++;
    }
    return (0);
}