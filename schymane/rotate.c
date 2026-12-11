#include "push_swap.h"

void	rotate_inner_box(t_stack *a, t_stack *d)
{
	t_stack	*b;
	t_stack	*c;

	b = a->next;
	c = d->prev;
	b->next = d;
	c->next = b;
	c->prev = a;
	b->prev = c;
	d->prev = b;
	a->next = c;
}

int	rotate_a(t_stack **a)
{
	t_stack	*current;
	t_stack	*last;
	// t_stack	*next;
	// t_stack	*before_last;

	current = *a;
	last = ft_lstlast(*a);
	if (current == last)
		return (0);
	if (current->next == last)
		return (swap_a(a));
	// next = current->next;
	// before_last = last->prev;

	// // current->next = NULL;
	// // current->prev = before_last;
	// // last->next = next;
	// // last->prev = NULL;
	rotate_inner_box(current, last);
	return (1);

}
