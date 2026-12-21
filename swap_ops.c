/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:18 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/21 09:20:29 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sa(t_data *data)
{
	if (!data)
		return (0);
	if (!swap(&data->a))
		return (0);
	write(1, "sa\n", 3);
	data->ops[OP_SA]++;
	data->total_ops++;
	return (1);
}

int	sb(t_data *data)
{
	if (!data)
		return (0);
	if (!swap(&data->b))
		return (0);
	write(1, "sb\n", 3);
	data->ops[OP_SB]++;
	data->total_ops++;
	return (1);
}

int	ss(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return (0);
	a = swap(&data->a);
	b = swap(&data->b);
	if (!a && !b)
		return (0);
	write(1, "ss\n", 3);
	data->ops[OP_SS]++;
	data->total_ops++;
	return (1);
}
