/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:21:51 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 20:21:52 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

// pouvoir recuperer plusieurs infos par fonction -> parametre par adresse
int parse_options(int argc, char **argv, int *strategy, int *bench)
{
	int i;

	i = 1;
	*strategy = 0;
	*bench = 0;

	while (argv[i] && (argv[i][0] == '-' && argv[i][1] == '-'))
	{
		if (!ft_strcmp("--bench", argv[i]) && !*bench)
			*bench = 1;
		else if	(choose_strategy(argv[i]) && !*strategy)
			*strategy = choose_strategy(argv[i]);
		else
			return (write(2, "Error\n", 6), 0);
		i++;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	int	i;
	int	strategy;
	int	bench;

	i = 1;
	strategy = 0;
	bench = 0;
	if (argc == 1)
		return (0);
	if (argc == i)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (strategy == 0)
		strategy = 4;
	return (0);
}