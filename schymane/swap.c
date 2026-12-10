#include "push_swap.h"

int	swap_a(t_stack **a)
{
	t_stack	*next;
	t_stack	*current;
	t_stack	*temp;

	if (!*a)
		return (0);
	current = *a;
	next = (*a)->next;
	if (!next)
		return (0);
	temp = current;
	current = next;
	next = temp;
	ft_lstdelone(temp);
	return (1);
}

