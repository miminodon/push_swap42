/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:05 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:04:06 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_data *data)
{
	if (!data)
		return ;
	if (!rotate_a(&data->a))
		return ;
	write(1, "ra\n", 3);
	data->ops[OP_RA]++;
	data->total_ops++;
}

void	rb(t_data *data)
{
	if (!data)
		return ;
	if (!rotate_a(&data->b))
		return ;
	write(1, "rb\n", 3);
	data->ops[OP_RB]++;
	data->total_ops++;
}

void	rr(t_data *data)
{
	int	a;
	int	b;

	if (!data)
		return ;
	a = rotate_a(&data->a);
	b = rotate_a(&data->b);
	if (!a && !b)
        return ;
	write(1, "rr\n", 3);
	data->ops[OP_RR]++;
	data->total_ops++;
}