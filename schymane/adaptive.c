/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:14 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:03:15 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    adaptive_sort(t_data *data)
{
    if (!data|| !data->a || data->b)
		return ;	
    if (is_sorted(data->a))
		return ;
    if (data->disorder < 0.2)
        selection_sort(data);
    else if (data->disorder >= 0.2 && data->disorder < 0.5)
        medium_sort(data);
    else
        radix_sorting(data);
}