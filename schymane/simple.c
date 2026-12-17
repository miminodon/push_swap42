/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:10 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:04:11 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	selection_sort(t_data *data)
{
	t_stack	*nav;
	int		pos;
	int		index;

	nav = data->a;
	pos = 0;
	index = 0;
	while (data->a)
	{
		if (nav->index == index)
		{
			move_to_top(data, pos, 'a');
			pb(data);
			index++;
			nav = data->a;
			pos = 0;
		}
		/* nav pointe vers un noeud tandis que nav->index est un entier */
		/* mieux vaut éviter d'avancer dans la liste puisqu'on a réinitialisé nav et pos après pb()*/
		else
		{
			nav = nav->next;
			pos++;
		}
	}
	while (data->b)
		pa(data);
	return (1);
}

/* NEW ARCHITECTURE
 * J'ai ajouté une structure t_data qui regroupe les deux piles,
 * le disorder, la stratégie et les compteurs d'opérations.
 *
 * Ton algo doit maintenant recevoir un t_data *data.
 * Exemple : void simple_sort(t_data *data);
 *
 * data->a : pile A
 * data->b : pile B
 *
 * Plus besoin de déclarer une pile B séparément.
 * L'indexation sera déjà faite dans le main.
 */

 /* NEW OPERATIONS
 * J'ai créé les 11 instructions officielles.
 * Utilise directement ces fonctions dans ton algo :
 *
 * pa(data)  : push de B vers A
 * pb(data)  : push de A vers B
 * sa(data)  : swap A
 * sb(data)  : swap B
 * ss(data)  : swap A et B
 * ra(data)  : rotate A
 * rb(data)  : rotate B
 * rr(data)  : rotate A et B
 * rra(data) : reverse rotate A
 * rrb(data) : reverse rotate B
 * rrr(data) : reverse rotate A et B
 *
 * Elles utilisent tes fonctions et gèrent auto
 * l'affichage et les compteurs pour le benchmark.
 * N'appelle donc plus directement push(), swap_a(), etc.
 * dans les algorithmes de tri.
 */

 /* ADVICES
 * Fonctions déjà dispo que tu peux utiliser :
 *
 * stack_size(data->a) : taille de A
 * is_sorted(data->a) : vérifie si A est triée
 *
 * find_chunk(data->a, min, max) :
 * retourne la position du premier index compris entre
 * min inclus et max exclu, ou -1 si aucun résultat.
 *
 * Pour chercher uniquement l'index 4 :
 * find_chunk(data->a, 4, 5);
 *
 * move_to_top(data, pos, 'a') :
 * remonte un élément au sommet de A en choisissant
 * automatiquement entre ra et rra selon le coût.
 *
 * Fonctionne aussi sur B avec 'b'.
 * Toutes les rotations sont affichées et comptabilisées.
 */
