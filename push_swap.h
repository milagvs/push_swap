#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct    s_stack
{
   int              value;
   int              index;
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
int         is_valid_number(char *str);
int         init_stack(int argc, char **argv, t_stack **a);
void        free_stack(t_stack **stack);
int         add_number(t_stack **a, char *str);
int         ft_isdigit(int c);
int         ft_atoi(const char *nptr);
int         check_duplicate(t_stack *stack, int num);
int         is_sorted(t_stack *stack);
int         stack_size(t_stack *stack);
void        sort_simple(t_stack **a);
void        sort_first(t_stack **a);
void        sort_second(t_stack **a);
void        sort_third(t_stack **a);
void        sort_three(t_stack **a);
int         find_min_pos(t_stack *stack);
void        push_min(t_stack **a, t_stack **b);
void        sort_medium(t_stack **a, t_stack **b);
void        set_index(t_stack *stack);
void        print_stack(t_stack *stack);
int         count_bits(int size);
void        process_bit(t_stack **a, t_stack **b, int size, int bit);
void        push_back(t_stack **a, t_stack **b);
void        sort_complex(t_stack **a, t_stack **b);
double      disorder(t_stack *stack);
void        sort_adaptive(t_stack **a, t_stack **b);

#endif
