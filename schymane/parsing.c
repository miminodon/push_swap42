/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:21:59 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 20:55:53 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(const char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	if (str[0] == '-' || str[0] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

/* int	is_valid_range(const char *str)
{
    long long	nbr;
	int    sig;
	size_t	i;

	nbr = 0;
	sig = 1;
	i = 0;
	if (str[0] == '-' || str[0] == '+')
	{
		if (str[0] == '-')
			sig = -1;
		i += 1;
	}
	while (str[i] && str[i] >= '0' && str[i] <= '9')
    {
		nbr = (nbr * 10) + (str[i] - '0');
        i++;
        if (nbr * sig < INT_MIN || nbr * sig > INT_MAX)
            return (0);
    }
	return (1);
} */
/* ta fonctions fait deja la conversion, autant la garder et verifier overflow en dehors */
long int	ft_atol(const char *str)
{
	long long	nbr;
	int			sig;
	size_t		i;

	nbr = 0;
	sig = 1;
	i = 0;
	if (str[0] == '-' || str[0] == '+')
	{
		if (str[0] == '-')
			sig = -1;
		i += 1;
	}
	while (str[i] && str[i] >= '0' && str[i] <= '9')
    {
		nbr = (nbr * 10) + (str[i] - '0');
        i++;
    }
	return (nbr * sig);
}


/* verif dupli + overflow dans cette fonction quew je renvoie en False (0) si invalide */
int	is_in_range(char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (argv[i])
	{
		j = i + 1;
		while (argv[j])
		{
			if (ft_atol(argv[i]) == ft_atol(argv[j])
				|| (ft_atol(argv[j]) < INT_MIN || ft_atol(argv[j]) > INT_MAX))
				return (0);
			j++;
		}
		if (ft_atol(argv[i]) < INT_MIN || ft_atol(argv[i]) > INT_MAX)
			return (0);
		i++;
	}
	return (1);
}