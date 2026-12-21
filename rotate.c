/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:07 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/21 09:21:01 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate(t_stack **a)
{
	t_stack	*aa;
	t_stack	*dd;
	t_stack	*bb;

	if (!a || !*a || !(*a)->next)
		return (0);
	aa = *a;
	dd = ft_lstlast(*a);
	if (aa->next == dd)
		return (swap(a));
	bb = aa->next;
	aa->prev = dd;
	aa->next = NULL;
	bb->prev = NULL;
	dd->next = aa;
	*a = bb;
	return (1);
}
