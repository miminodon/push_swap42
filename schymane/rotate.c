#include "push_swap.h"

int	rotate_a(t_stack **a)
{
	t_stack	*current;
	t_stack	*last;
	t_stack	*next;
	t_stack	*before_last;

	current = *a;
	last = ft_lstlast(a);
	if (current == last)
		return (0);
	next = current->next;
	before_last = last->prev;

	while (current != last)
	{
		current->next = NULL;
		current->prev = before_last;
		last->next = next;
		last->prev = NULL;
		/* il faut tout reverse j'ai pas fini car wow a demain */
	}
	/* mettre le pointeur de a au premier node du stack 
	peut etre en revenant en arriere?? */
}

