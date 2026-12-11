#include "push_swap.h"

int	push(t_stack **receive, t_stack **pushing)
{
	t_stack	*left;
	t_stack	*right;
	t_stack	*scnd_right;

	/* add security if receive null */
	if (!receive || !*receive || !pushing || !*pushing)
		return (0);
	left = *receive;
	right = *pushing;
	scnd_right = (*pushing)->next;

	right->next = left;
	if (left)
		left->prev = right;
	right->prev = NULL;
	*receive = right;
	if (scnd_right)
		scnd_right->prev = NULL;
	*pushing = scnd_right;
	return (1);
}

