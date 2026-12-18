/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_ops.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:59 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 20:05:33 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rra(t_data *data)
{
	if (!data)
		return (0);
	if (!reverse_rotate(&data->a))
		return (0);
	write(1, "rra\n", 4);
	data->ops[OP_RRA]++;
	data->total_ops++;
	return (1);
}

int	rrb(t_data *data)
{
	if (!data)
		return (0);
	if (!reverse_rotate(&data->b))
		return (0);
	write(1, "rrb\n", 4);
	data->ops[OP_RRB]++;
	data->total_ops++;
	return (1);
}

int	rrr(t_data *data)
{
	int	ra;
	int	rb;

	if (!data)
		return (0);
	ra = reverse_rotate(&data->a);
	rb = reverse_rotate(&data->b);
/* il est possible de faire l'operation
	meme si une des deux stack est vide */
	if (!ra && !rb)
		return (0);
	write(1, "rrr\n", 4);
	data->ops[OP_RRR]++;
	data->total_ops++;
	return (1);
}