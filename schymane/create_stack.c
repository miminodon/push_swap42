/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:21:40 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 20:48:33 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_lstlast(t_stack *pile)
{
	if (!pile)
		return (NULL);
	while (pile->next != NULL)
		pile = pile->next;
	return (pile);
}

void	ft_lstadd_back(t_stack **stk, t_stack *new)
{
	if (!stk || !new)
		return ;
	if (!*stk)
		*stk = new;
	else
		ft_lstlast(*stk)->next = new;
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

t_stack	*ft_lstnew(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = nb;
	node->next = NULL;
	return (node);
}

void	create_stack(long nb, t_stack **stk)
{
	t_stack	*node;

	node = ft_lstnew(nb);
	if (!node)
	{
		ft_lstclear(stk);
		return ;
	}
	ft_lstadd_back(stk, node);
}