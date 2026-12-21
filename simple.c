/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:10 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 21:37:04 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	selection_sort(t_data *data)
{
	int	pos;
	int	index;

	if (!data || !data->a || data->b)
		return (0);
	if (is_sorted(data->a))
		return (1);
	index = 0;
	while (data->a && data->a->next)
	{
		pos = find_chunk(data->a, index, index + 1);
		if (pos < 0)
			return (0);
		move_to_top(data, pos, 'a');
		if (!pb(data))
			return (0);
		index++;
	}
	while (data->b)
		pa(data);
	return (is_sorted(data->a));
}

/* Ajout des securites et verification de is_sorted
 * pour eviter les operations sur une pile deja triee.
 *
 * Remplacement du parcours manuel avec nav par find_chunk
 * qui permet deja de recuperer la position d'un index.
 *
 * On laisse le dernier element dans A car il correspond
 * au plus grand index. Cela economise un pb et un pa.
 *
 * Ajout d'une verification du resultat final du tri.
 * 
 * Ton algo n'a pas change.
 */