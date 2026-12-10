#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <limits.h>

typedef struct s_stack
{
   int              value;
   struct s_strack  *next;
}  t_stack;

t_stack     *ft_stack_new(int value);

#endif
