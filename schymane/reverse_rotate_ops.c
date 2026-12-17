/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_ops.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:59 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:04:00 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_data *data)
{
	if (!data)
		return ;
	if (!reverse_rotate(&data->a))
		return ;
	write(1, "rra\n", 4);
	data->ops[OP_RRA]++;
	data->total_ops++;
}

void	rrb(t_data *data)
{
	if (!data)
		return ;
	if (!reverse_rotate(&data->b))
		return ;
	write(1, "rrb\n", 4);
	data->ops[OP_RRB]++;
	data->total_ops++;
}

void	rrr(t_data *data)
{
	if (!data)
		return ;
	if (!reverse_rotate_a_b(&data->a, &data->b))
		return ;
	write(1, "rrr\n", 4);
	data->ops[OP_RRR]++;
	data->total_ops++;
}