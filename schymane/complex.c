/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:23 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/17 22:36:44 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	radix_sorting(t_data *data)
{
	int	max_size = stack_size(data->a);
	t_stack	*a;
	/* schymane stp merci de jeter un coup d'oeil VITE */
	int	loops = ft_sqrt(max_size) - 1;
	int	total_nodes;
	int byte = 0;

	if (!data->a)
		return (0);
	if (is_sorted(data->a))
		return (1);
	while (loops)
	{
		a = data->a;
		total_nodes = 0;
		while (total_nodes < max_size)
		{
			if (((a->index >> byte) & 1) == 0)
			{
				ra(data);
				a = a->next;
			}
			else 
				pb(data);
			total_nodes++;
		}
		while (data->b)
			pa(data);
		byte++;
		loops--;
	}
	if (!is_sorted(data->a))
		return (0);
	return (1);
}
