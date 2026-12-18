/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:23 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 16:52:13 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* schym check */
static int	node_sort(t_data *data, t_stack *a, int max_size)
{
	static int	byte;
	int			tot_nodes;

	tot_nodes = 0;
	while (tot_nodes < max_size)
	{
		if (((a->index >> byte) & 1) == 0)
		{
			if (!ra(data))
				return (0);
			a = a->next;
			tot_nodes++;
		}
		else
		{
			if (!pb(data))
				return (0);
			tot_nodes++;
		}
	}
	byte++;
	return (1);
}

/* schym check */
int	ft_iterative_power(int nb)
{
	int i;

	i = 0;
	while (nb >= 1)
	{
		nb = nb / 2;
		i++;
	}
	if (nb == 4)
		return (15);
	else if (nb == 1)
		return (1);
	else if (nb == 0)
		return (0);
	return (i);
}

int	radix_sorting(t_data *data)
{
	int	max_size;
	t_stack	*a;
	int	loops;

	max_size = stack_size(data->a);
	/* schymane stp merci de jeter un coup d'oeil VITE */
	loops = ft_iterative_power(max_size - 1);
	if (!data->a)
		return (0);
	if (is_sorted(data->a))
		return (1);
	while (loops)
	{
		a = data->a;
		if (!node_sort(data, max_size, a))
			return (0);
		while (data->b)
		{
			if (!pa(data))
				return (0);
		}
		loops--;
	}
	if (!is_sorted(data->a))
		return (0);
	return (1);
}
