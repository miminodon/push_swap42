#include "push_swap.h"

int	swap_a(t_stack **a)
{
	t_stack	*next;
	t_stack	*current;
	t_stack	*nav;

	if (!*a || !(*a)->next)
		return (0);
	current = *a;
	next = (*a)->next;
	nav = next->next;
	next->next = current;
	current->next = nav;
	*a = next;
	return (1);
}

