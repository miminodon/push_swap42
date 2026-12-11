#include "push_swap.h"

int	rotate_a(t_stack **a)
{
	t_stack	*aa;
	t_stack	*dd;
	t_stack	*bb;

	if (!a || !*a || !(*a)->next)
		return (0);
	aa = *a;
	dd = ft_lstlast(*a);
	if (aa->next == dd)
		return (swap_a(a));
	bb = aa->next;
	aa->prev = dd;
	aa->next = NULL;
	bb->prev = NULL;
	dd->next = aa;
	*a = bb;
	return (1);
}
