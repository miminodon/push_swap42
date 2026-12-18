/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:48 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 14:15:18 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pb(t_data *data)
{
	if (!data)
		return (0);
	if (!push(&data->b, &data->a))
	    return (0);
	write(1, "pb\n", 3);
	data->ops[OP_PB]++;
    data->total_ops++;
	return (1);
}

int	pa(t_data *data)
{
    if (!data)
		return (0);
	if (!push(&data->a, &data->b))
	    return (0);
	write(1, "pa\n", 3);
	data->ops[OP_PA]++;
    data->total_ops++;
	return (1);
}