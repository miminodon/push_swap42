/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_lst.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:51:46 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/08 18:57:43 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	create_lst(long nb, t_stack **stk)
{
	t_stack	*node;
	t_stack	*nav;

	nav = *stk;
	if (nb > INT_MAX || nb < INT_MIN)
	{
		ft_lstclear(stk);
		return ;
	}
	while (nav)
	{
		if ((nb - nav->value) == 0)
		{
			ft_lstclear(stk);
			return ;
		}
		nav = nav->next;
	}
	node = ft_lstnew(nb);
	if (!node)
	{
		ft_lstclear(stk);
		return ;
	}
	ft_lstadd_back(stk, node);
}
