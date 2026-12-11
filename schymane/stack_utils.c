#include "push_swap.h"

t_stack	*ft_lstlast(t_stack *pile)
{
	if (!pile)
		return (NULL);
	while (pile->next != NULL)
		pile = pile->next;
	return (pile);
}

void	ft_lstadd_front(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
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

unsigned int	ft_lstsize(t_stack *stk)
{
	unsigned int	i;

	i = 0;
	if (!stk)
		return (0);
	while (stk)
	{
		stk = stk->next;
		i++;
	}
	return (i);
}