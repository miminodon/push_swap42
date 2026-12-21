/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:32 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:03:33 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	prepare_data(t_data *data, int argc, char **argv)
{
	int	i;

	init_data(data);
	i = parse_options(argc, argv, &data->strategy, &data->bench);
	if (i == -1)
		return (0);
	data->a = make_stack(argv + i);
	if (!data->a)
		return (0);
	data->disorder = compute_disorder(data->a);
	index_stack(data->a);
	return (1);
}

static int	run_strategy(t_data *data)
{
	if (data->strategy == 1)
		return (selection_sort(data));
	if (data->strategy == 2)
		return (medium_sort(data));
	if (data->strategy == 3)
		return (radix_sorting(data));
	if (data->strategy == 4)
		return (adaptive_sort(data));
	return (0);
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		success;

	if (argc == 1)
		return (0);
	success = prepare_data(&data, argc, argv);
	if (success)
		success = run_strategy(&data);
	if (success)
		print_bench(&data);
	else
		write(2, "Error\n", 6);
	ft_lstclear(&data.a);
	ft_lstclear(&data.b);
	return (!success);
}

/* Suppression de l'ancien main de test et des printf.
 * Utilisation de notre structure t_data pour centraliser
 * les piles, les options et les statistiques.
 *
 * prepare_data : initialise les donnees, parse les options,
 * cree la pile A, calcule le disorder initial et indexe A.
 *
 * run_strategy : appelle l'algorithme correspondant
 * a la strategie selectionnee.
 *
 * main : gere les erreurs, le benchmark et la liberation
 * des deux piles, meme en cas d'echec.
 *
 * Les fonctions de tri retournent maintenant toutes
 * 1 en cas de reussite et 0 en cas d'echec.
 */