#include "push_swap.h"

t_stack *ft_stack_new(int value)
{
    t_stack     *new_node;

    new_node = malloc(sizeof(t_stack));
    if (!new_node)
        return (NULL);
    new_node->value = value;
    new_node->next = NULL;
    return (new_node);
}

void ft_stack_add_back(t_stack **ptr, t_stack *node)
{
    if (!(*ptr))
        *ptr = node;
    return ;
}
