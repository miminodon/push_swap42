/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:18 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:04:19 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *data)
{
	if (!data)
		return ;
	if (!swap_a(&data->a))
		return ;
	write(1, "sa\n", 3);
	data->ops[OP_SA]++;
	data->total_ops++;
}

void	sb(t_data *data)
{
	if (!data)
		return ;
	if (!swap_a(&data->b))
		return ;
	write(1, "sb\n", 3);
	data->ops[OP_SB]++;
	data->total_ops++;
}

void	ss(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return ;
	a = swap_a(&data->a);
	b = swap_a(&data->b);
	if (!a && !b)
        return ;
	write(1, "ss\n", 3);
	data->ops[OP_SS]++;
	data->total_ops++;
}