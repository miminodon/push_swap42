/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:43 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 20:14:49 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *input, const char *option)
{
	size_t	i;

	i = 0;
	while (input[i] && (input[i] == option[i]))
		i++;
	return ((unsigned char)input[i] - (unsigned char)option[i]);
}

int	choose_strategy(const char *str)
{
	if (!str)
		return (0);
	if (!ft_strcmp("--simple", str))
		return (1);
	if (!ft_strcmp("--medium", str))
		return (2);
	if (!ft_strcmp("--complex", str))
		return (3);
	if (!ft_strcmp("--adaptive", str))
		return (4);
	return (0);
}

int	parse_options(int argc, char **argv, int *strategy, int *bench)
{
	int	i;

	i = 1;
	*strategy = 0;
	*bench = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!ft_strcmp("--bench", argv[i]) && !*bench)
			*bench = 1;
		else if (choose_strategy(argv[i]) && !*strategy)
			*strategy = choose_strategy(argv[i]);
		else
			return (-1);
		i++;
	}
	if (i == argc)
		return (-1);
	if (*strategy == 0)
		*strategy = 4;
	return (i);
}
