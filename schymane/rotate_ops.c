/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:05 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 14:12:16 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/* ajout de valeur pour verifier si echouey */
int	ra(t_data *data)
{
	if (!data)
		return (0);
	if (!rotate_a(&data->a))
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
	if (!rotate_a(&data->b))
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
	a = rotate_a(&data->a);
	b = rotate_a(&data->b);
	if (!a && !b)
		return (0);
	write(1, "rr\n", 3);
	data->ops[OP_RR]++;
	data->total_ops++;
	return (1);
}