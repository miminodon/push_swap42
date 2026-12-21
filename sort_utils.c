/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:13 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 14:49:22 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int n)
{
	long long	i;

	i = 0;
	if (n < 0)
		return (0);
	while ((i + 1) * (i + 1) <= n)
		i++;
	return (i);
}

int	find_chunk(t_stack *a, int min, int max)
{
	int	pos;

	pos = 0;
	while (a)
	{
		if (a->index >= min && a->index < max)
			return (pos);
		a = a->next;
		pos++;
	}
	return (-1);
}

static void	rotate_selected(t_data *data, char pile, int pos)
{
	if (pile == 'a')
	{
		if (pos > 0)
			ra(data);
		else
			rra(data);
	}
	else
	{
		if (pos > 0)
			rb(data);
		else
			rrb(data);
	}
}

void	move_to_top(t_data *data, int pos, char pile)
{
	int	size;

	if (!data || pos < 0 || (pile != 'a' && pile != 'b'))
		return ;
	if (pile == 'a')
		size = stack_size(data->a);
	else
		size = stack_size(data->b);
	if (pos >= size)
		return ;
	if (pos > size / 2)
		pos -= size;
	while (pos)
	{
		rotate_selected(data, pile, pos);
		if (pos > 0)
			pos--;
		else
			pos++;
	}
}

/* Conservation de la logique de ft_sqrt, find_chunk
 * et move_to_top.
 *
 * find_chunk est maintenant egalement utilise
 * dans selection_sort pour eviter de dupliquer le parcours.
 */