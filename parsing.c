#include "push_swap.h"

static int check_limit(long num, int digit, int sign)
{
    if (sign == 1)
    {
        if (num > INT_MAX / 10)
            return (0);
        if (num == INT_MAX / 10 && digit > INT_MAX % 10)
            return (0);
    }
    else
    {
        if (num > -(long)(INT_MIN / 10))
            return (0);
        if (num == -(long)(INT_MIN / 10) && digit > 8)
            return (0);
    }
    return (1);
}

int check_duplicate(t_stack *stack, int num)
{
    t_stack *current;

    current = stack;
    while (current != NULL)
    {
        if (current->value == num)
            return (1);
        current = current->next;
    }
    return (0);
}

int is_valid_number(char *str)
{
    int     i;
    long    num;
    int     sign;

    i = 0;
    num = 0;
    sign = 1;
    if (str[i] == '-')
        sign = -1;
    if (str[i] == '-' || str[i] == '+')
        i++;
    if (str[i] == '\0')
        return (0);
    while (str[i])
    {
        if (!ft_isdigit(str[i]))
            return (0);
        if (!check_limit(num, str[i] - '0', sign))
            return (0);
        num = num * 10 + (str[i] - '0');
        i++;
    }
    return (1);
}
