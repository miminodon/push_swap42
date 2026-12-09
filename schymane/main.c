/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:21:46 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 20:57:58 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	i;
	t_stack *a;

	i = 1;
	while (argc > i)
	{
		if (!is_valid_number(argv[i]))
        {
            write(2, "Error\n", 6);
            return (1);
        }
		i++;
	}
	if (!is_in_range(argv))
		return (write(2, "Error\n", 6), 1);

	/* apres avoir verifie les duplicatas et les nb sont valides, on cree la stack a */
	/* a voir cependant comment determiner ou et quand demarre le parsing pour les options bench & stategy */
	while (argv[i])
	{
		create_stack(ft_atol(argv[i]), &a);
		if (!a)
			return (write(2, "Error\n", 6), 1);
		i++;
	}
	return (0);
}

