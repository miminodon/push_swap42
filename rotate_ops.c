/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:05 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/21 09:21:01 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ra(t_data *data)
{
	if (!data)
		return (0);
	if (!rotate(&data->a))
		return (0);
	write(1, "ra\n", 3);
	data->ops[OP_RA]++;
	data->total_ops++;
	return (1);
}

int	rb(t_data *data)
{
	if (!data)
		return (0);
	if (!rotate(&data->b))
		return (0);
	write(1, "rb\n", 3);
	data->ops[OP_RB]++;
	data->total_ops++;
	return (1);
}

int	rr(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return (0);
	a = rotate(&data->a);
	b = rotate(&data->b);
	if (!a && !b)
		return (0);
	write(1, "rr\n", 3);
	data->ops[OP_RR]++;
	data->total_ops++;
	return (1);
}
