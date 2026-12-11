#include "push_swap.h"

int	rotate_a(t_stack **a)
{
	t_stack	*current;
	t_stack	*last;

	if (!a || !*a || (*a)->next)
		return (0);
	current = *a;
	last = ft_lstlast(*a);
	if (current->next == last)
		return (swap_a(a));
	rotate_inner_box(current, last);
	return (1);

}
