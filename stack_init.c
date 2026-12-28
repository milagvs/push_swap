#include "push_swap.h"

t_stack *ft_stack_new(int value)
{
    t_stack     *new_node;

    new_node = malloc(sizeof(t_stack));
    if (!new_node)
        return (NULL);
    new_node->value = value;
    new_node->index = 0;
    new_node->next = NULL;
    return (new_node);
}

void ft_stack_add_back(t_stack **ptr, t_stack *node)
{
    t_stack     *current;

    if (!(*ptr))
    {
        *ptr = node;
        return ;
    }
    current = *ptr;
    while (current->next)
        current = current->next;
    current->next = node;
}

void free_stack(t_stack **stack)
{
    t_stack *current;
    t_stack *temp;

    current = *stack;
    while (current)
    {
        temp = current->next;
        free(current);
        current = temp;
    }
    *stack = NULL;
}

int stack_size(t_stack *stack)
{
    t_stack *current;
    int i;

    i = 0;
    current = stack;
    while (current)
    {
        i++;
        current = current->next;
    }
    return (i);
}
int add_number(t_stack **a, char *str)
{
    t_stack *new_node;
    int     num;

    if (!is_valid_number(str))
        return (1);
    num = ft_atoi(str);
    if (check_duplicate(*a, num))
        return (1);
    new_node = ft_stack_new(num);
    if (!new_node)
        return (1);
    ft_stack_add_back(a, new_node);
    return (0);
}

int init_stack(int argc, char **argv, t_stack **a)
{
    int i;

    i = 1;
    while (i < argc)
    {
        if (add_number(a, argv[i]))
        {
            free_stack(a);
            return (1);
        }
        i++;
    }
    return (0);
}