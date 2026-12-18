/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:23 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 20:15:20 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Corrections */
/* utilisation de data->a permet examiner element sans conserver 
	pointeur local qui risque de devenir incorrect */
/* inversion des operations pb et ra pour bit 
	examine pour obtenir un tri croissant */
/* remplacement variable static int byte par int bit en param pour 
	que radix decide quel bit examiner et node_sort gere un seul passage */
/* deplacement tot_nodes++ en dehors de la loop pour increment 
	seulement quand element traite */

/* si on garde seulement data->a, comment garder la tete de la stack? */
static int	node_sort(t_data *data, int max_size, int bit)
{
	int	tot_nodes;

	tot_nodes = 0;
	while (tot_nodes < max_size)
	{
		if (((data->a->index >> bit) & 1) == 0)
		{
			if (!pb(data))
				return (0);
		}
		else
		{
			if (!ra(data))
				return (0);
		}
		tot_nodes++;
	}
	return (1);
}

static int	ft_iterative_power(int nb)
{
	int i;

	i = 0;
	while (nb >= 1)
	{
		nb = nb / 2;
		i++;
	}
	return (i);
}

int	radix_sorting(t_data *data)
{
	int	max_size;
	int	loops;
	int bit;

	if (!data|| !data->a || data->b)
		return (0);
	if (is_sorted(data->a))
		return (1);
	max_size = stack_size(data->a);
	loops = ft_iterative_power(max_size - 1);
	bit = 0;
	while (loops)
	{
		if (!node_sort(data, max_size, bit))
			return (0);
		while (data->b)
		{
			if (!pa(data))
				return (0);
		}
		bit++;
		loops--;
	}
	return (is_sorted(data->a));
}
