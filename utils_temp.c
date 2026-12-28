#include "push_swap.h"

void    print_stack(t_stack *stack)
{
    t_stack *current;

    current = stack;
    while (current)
    {
        ft_putnbr(current->value);
        write(1, ":", 1);
        ft_putnbr(current->index);
        write(1, "\n", 1);
        current = current->next;
    }   
}

void ft_putnbr(long n)
{
    if (n < 0)
    {    write(1, "-", 1);
        n = n * -1;
    }
    if (n >= 0 && n <= 9)
        write(1, &"0123456789"[n], 1);
    else
    {
        ft_putnbr(n / 10);
        ft_putnbr(n % 10);
    }
}

int ft_isdigit(int c)
{
    return (c >= '0' && c <= '9');
}

int ft_atoi(const char *nptr)
{
    int i;
    int sign;
    long num;

    i = 0;
    sign = 1;
    num = 0;
    while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
        i++;
    if (nptr[i] == '-' || nptr[i] == '+')
    {
        if (nptr[i] == '-')
            sign = -1;
        i++;
    }
    while (nptr[i] >= '0' && nptr[i] <= '9')
    {
        num = num * 10 + (nptr[i] - '0');
        i++;
    }
    return ((int)(num * sign));
}

/*int main(void)(PA, PB)
{
    t_stack *a;
    t_stack *b;

    a = NULL;
    b = NULL;

    a = ft_stack_new(10);
    ft_stack_add_back(&a, ft_stack_new(15));
    b = ft_stack_new(20);
    ft_stack_add_back(&b, ft_stack_new(30));

    write(1, "Stack A:\n", 9);
    print_stack(a);

    write(1, "Stack B:\n", 9);
    print_stack(b);

    pa(&a, &b);
    write(1, "Depois de PA:\n", 14);
    write(1, "Stack A:\n", 9);
    print_stack(a);
    write(1, "Stack B:\n", 9);
    print_stack(b);
    pb(&a, &b);
    
    write(1, "Stack A:\n", 9);
    print_stack(a);

    write(1, "Stack B:\n", 9);
    print_stack(b);

    return (0);
}

int main(void)(Sa, sb, ss)
{
    t_stack *a;
    t_stack *b;

    a = NULL;
    b = NULL;

    a = ft_stack_new(10);
    ft_stack_add_back(&a, ft_stack_new(20));
    ft_stack_add_back(&a, ft_stack_new(30));
    b = ft_stack_new(40);
    ft_stack_add_back(&b, ft_stack_new(50));
    ft_stack_add_back(&b, ft_stack_new(60));

    write(1, "Stack A:\n", 9);
    print_stack(a);

    write(1, "Stack B:\n", 9);
    print_stack(b);

    ss(&a, &b);
    write(1, "Depois de SA:\n", 14);
    write(1, "Stack A:\n", 9);
    print_stack(a);

    write(1, "Depois de SB:\n", 14);
    write(1, "Stack B:\n", 9);
    print_stack(b);

    return (0);
}

int main(void)(rra, rrb, rrr)
{
    t_stack *a;
    t_stack *b;

    a = NULL;
    b = NULL;

    a = ft_stack_new(10);
    ft_stack_add_back(&a, ft_stack_new(20));
    ft_stack_add_back(&a, ft_stack_new(30));
    b = ft_stack_new(40);
    ft_stack_add_back(&b, ft_stack_new(50));
    ft_stack_add_back(&b, ft_stack_new(60));

    write(1, "Stack A:\n", 9);
    print_stack(a);

    write(1, "Stack B:\n", 9);
    print_stack(b);

    rrr(&a, &b);

    write(1, "Stack A:\n", 9);
    print_stack(a);

    write(1, "Stack B:\n", 9);
    print_stack(b);
    
    return (0);
}*/