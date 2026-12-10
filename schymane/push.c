#include "push_swap.h"

int	push_a(t_stack **a, t_stack **b)
{
	t_stack	*one;
	t_stack	*next_one;
	t_stack	*two;
	t_stack	*next_two;

	if (!b || !*b)
		return (0);
	one = *a;
	two = *b;
	next_two = two->next;
	next_one = one->next;
	one->next = next_two;
	two->next = next_one;
	*a = two;
	*b = one;
	return (1);
}

