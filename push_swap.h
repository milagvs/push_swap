#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "libft.h"

typedef struct    s_stack
{
   int              value;
   struct s_stack  *next;
}  t_stack;

t_stack     *ft_stack_new(int value);
void        ft_stack_add_back(t_stack **ptr, t_stack *node);
void        pa(t_stack **a, t_stack **b);
void        pb(t_stack **a, t_stack **b);
void        sa(t_stack **a);
void        sb(t_stack **b);
void        ss(t_stack **a, t_stack **b);
void        rra(t_stack **a);
void        rrb(t_stack **b);
void        rrr(t_stack **a, t_stack **b);
void        ra(t_stack **a);
void        rb(t_stack **b);
void        rr(t_stack **a, t_stack **b);
int is_valid_number(char *str);
int init_stack(int argc, char **argv, t_stack **a);
void free_stack(t_stack **stack);

#endif
