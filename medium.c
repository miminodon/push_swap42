/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:35 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 20:17:08 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunk(t_data *data, int min, int max)
{
	int	pos;

	pos = find_chunk(data->a, min, max);
	while (pos != -1)
	{
		move_to_top(data, pos, 'a');
		pb(data);
		pos = find_chunk(data->a, min, max);
	}
}

static void	push_all_chunks(t_data *data)
{
	int	size;
	int	chunk_size;
	int	min;
	int	max;

	size = stack_size(data->a);
	chunk_size = ft_sqrt(size);
	min = 0;
	while (min < size)
	{
		max = min + chunk_size;
		if (max > size)
			max = size;
		push_chunk(data, min, max);
		min = max;
	}
}

static void	return_to_a(t_data *data)
{
	int	pos;
	int	target;

	target = stack_size(data->b) - 1;
	while (target >= 0)
	{
		pos = find_chunk(data->b, target, target + 1);
		if (pos == -1)
			return ;
		move_to_top(data, pos, 'b');
		pa(data);
		target--;
	}
}

int	medium_sort(t_data *data)
{
	if (!data || !data->a || data->b)
		return (0);
	if (is_sorted(data->a))
		return (1);
	push_all_chunks(data);
	return_to_a(data);
	return (!data->b && is_sorted(data->a));
}

/* Passage de medium_sort de void a int pour harmoniser
 * les valeurs de retour des quatre strategies.
 *
 * Verification que B est vide et que A est triee
 * avant de retourner une reussite.
 *
 * Aucun changement dans la logique des chunks.
 */