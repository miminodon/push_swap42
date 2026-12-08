/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/27 23:04:39 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/08 18:49:20 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(const char *nptr)
{
	int	sign;
	long	res;

	sign = 1;
	res = 0;
	if (!(char *)nptr)
		return (0);
	while (*(char *)nptr == 32 || (*(char *)nptr >= 9 && *(char *)nptr <= 13))
		(char *)nptr++;
	if (*(char *)nptr == '-' || *(char *)nptr == '+')
	{
		if (*(char *)nptr == '-')
			sign = -sign;
		(char *)nptr++;
	}
	while (*(char *)nptr >= '0' && *(char *)nptr <= '9')
	{
		res = res * 10 + (*(char *)nptr - '0');
		(char *)nptr++;
	}
	return (res * sign);
}
