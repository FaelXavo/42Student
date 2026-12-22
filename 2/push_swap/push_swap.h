#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include "libft/libft.h"

typedef struct	s_stack
{
	int		*data;
	int		*length;
	int		size;
	int		top_index;
}					t_stack;

ssize_t	sa(t_stack a, t_stack b);
ssize_t	sb(t_stack a, t_stack b);
ssize_t	ss(t_stack a, t_stack b);
ssize_t	pa(t_stack a, t_stack b);
ssize_t	pb(t_stack a, t_stack b);
ssize_t	ra(t_stack a, t_stack b);
ssize_t	rb(t_stack a, t_stack b);
ssize_t	rr(t_stack a, t_stack b);
ssize_t	rra(t_stack a, t_stack b);
ssize_t	rrb(t_stack a, t_stack b);
ssize_t	rrr(t_stack a, t_stack b);
double	compute_disorder(t_stack a);

#endif
