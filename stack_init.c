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

void free_stack(t_stack **stack);
{
    
}
int init_stack(int argc, char **argv, t_stack **a)
{
   int i;
   
   i = 1;
   while (i < argc)
   {
    if (!is_valid_number(argv[i]))
        return (1);
    if (check_duplicate(*a, ft_atoi(argv[i])))
        return (1);
    ft_stack_new(ft_atoi(argv[i]));
   }
}