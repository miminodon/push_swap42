/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:02 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/17 16:45:26 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	reverse_rotate(t_stack **a)
{
	t_stack	*aa;
	t_stack	*dd;
	t_stack	*cc;

	if (!a || !*a || !(*a)->next)
		return (0);
	aa = *a;
	dd = ft_lstlast(*a);
	cc = dd->prev;
	dd->next = aa;
	dd->prev = NULL;
	aa->prev = dd;
	cc->next = NULL;
	*a = dd;
	return (1);
}
