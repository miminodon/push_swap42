#include "push_swap.h"

int	reverse_rotate(t_stack **a)
{
	t_stack	*aa;
	t_stack	*dd;
	t_stack	*cc;

	if (!a || !*a || !(*a)->next)
		return (0);
	aa = *a;
	dd = ft_lstlast(*a);
	if (aa->next == dd)
		return (swap_a(a));
	cc = dd->prev;
	dd->next = aa;
	dd->prev = NULL;
	aa->prev = dd;
	cc->next = NULL;
	*a = dd;
	return (1);
}

int	reverse_rotate_a_b(t_stack **a, t_stack **b)
{
	int ra;
	int	rb;
	
	ra = reverse_rotate(a);
	/* rb not initialized */
	rb += reverse_rotate(b);
	/* maybe return (ra || rb) so it follows our logic
	 * 0 : no movement | 1 : movement done */
	return (ra + rb);
}