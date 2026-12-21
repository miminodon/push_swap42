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

int	adaptive_sort(t_data *data)
{
	if (!data || !data->a || data->b)
		return (0);
	if (data->disorder < 0.2)
		return (selection_sort(data));
	if (data->disorder < 0.5)
		return (medium_sort(data));
	return (radix_sorting(data));
}

/* Passage de void a int pour transmettre au main
 * le resultat de l'algorithme selectionne.
 *
 * Suppression des conditions redondantes.
 * Chaque algorithme verifie deja si A est triee.
 *
 * disorder < 0.2 : selection_sort
 * disorder < 0.5 : medium_sort
 * sinon : radix_sorting
 *
 * On conserve strategy a 4 pour permettre au benchmark
 * d'afficher correctement le mode Adaptive.
 */