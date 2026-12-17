/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:21 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 20:16:01 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap_a(t_stack **a)
{
	t_stack	*next;
	t_stack	*current;
	t_stack	*nav;

	if (!a || !*a || !(*a)->next)
		return (0);
	current = *a;
	next = (*a)->next;
	nav = next->next;
	next->next = current;
	next->prev = NULL;
	current->next = nav;
	current->prev = next;
	if (nav)
		nav->prev = current;
	*a = next;
	return (1);
}
