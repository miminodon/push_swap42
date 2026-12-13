#include "push_swap.h"

t_stack	*ft_lstlast(t_stack *pile)
{
	if (!pile)
		return (NULL);
	while (pile->next != NULL)
		pile = pile->next;
	return (pile);
}

/* new version to keep */
void	ft_lstadd_front(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	new->prev = NULL;
	new->next = *lst;
	if (*lst)
		(*lst)->prev = new;
	*lst = new;
}

void	ft_lstdelone(t_stack *stk)
{
	if (!stk)
		return ;
	free(stk);
}

void	ft_lstclear(t_stack **stk)
{
	t_stack	*next;

	if (!stk)
		return ;
	while (*stk)
	{
		next = (*stk)->next;
		ft_lstdelone(*stk);
		*stk = next;
	}
	*stk = NULL;
}

/* delete lstsize */