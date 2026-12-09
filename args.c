/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:12:00 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 18:45:58 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	choose_strat(char *argv)
{
	if (!ft_strcmp(argv, "simple"))
		return (1);
	if (!ft_strcmp(argv, "medium"))
		return (2);
	if (!ft_strcmp(argv, "complex"))
		return (3);
	if (!ft_strcmp(argv, "adaptive"))
		return (4);
	return (0);
}
. 