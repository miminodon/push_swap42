/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:36:30 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/08 18:12:12 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *input, const char *option)
{
	size_t	i;

	i = 0;
	while (input[i] && (input[i] == option[i]))
		i++;
	return (((unsigned char *)input)[i] - ((unsigned char *)option)[i]);
}