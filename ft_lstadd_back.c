/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:22:53 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/07 09:30:46 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_back(t_stack **stk, t_stack *new)
{
	if (!stk || !new)
		return ;
	if (!*stk)
		*stk = new;
	else
		ft_lstlast(*stk)->next = new;
}
