#include "push_swap.h"

int	swap_a(t_stack **a)
{
	t_stack	*next;
	t_stack	*current;
	t_stack	*nav;

	if (!a || !*a || !(*a)->next)
		return (0);
	/* current = a[0] */
	current = *a;
	/* next = a[1] */
	next = (*a)->next;
	/* nav = a[2] */
	nav = next->next;
	/* je veux swap current et next */
	next->next = current;
	/* puisque double sens, next devient le header donc son prev
	pointe vers NULL */
	next->prev = NULL;
	current->next = nav;
	/* a l'inverse, le prev de current pointe vers next */
	current->prev = next;
	if (nav)
		nav->prev = current;
	/* la tete de liste etant next, je l'attribue en a */
	*a = next;
	return (1);
}

