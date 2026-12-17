/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:48 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:03:49 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_data *data)
{
	if (!data)
		return ;
	if (!push(&data->b, &data->a))
	    return ;
	write(1, "pb\n", 3);
	data->ops[OP_PB]++;
    data->total_ops++;
}

void	pa(t_data *data)
{
    if (!data)
		return ;
	if (!push(&data->a, &data->b))
	    return ;
	write(1, "pa\n", 3);
	data->ops[OP_PA]++;
    data->total_ops++;
}