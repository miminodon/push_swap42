/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:04:13 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:04:14 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Calculer la racine carrée entière du nombre d'éléments de la pile, afin de déterminer une taille de chunk initiale */
int ft_sqrt(int n)
{
    long long    i;

    i = 0;
    if (n < 0)
        return (0);
    while ((i + 1) * (i + 1) <= n)
        i++;
    
    return (i);
}

/* Trouver où se situe le 1er élément appartenant au groupe que nous voulons déplacer vers B */
int	find_chunk(t_stack *a, int min, int max)
{
	int	pos;

	pos = 0;
    while (a)
    {
        if (a->index >= min && a->index < max)
            return (pos);
        a = a->next;
        pos++;
    }
    return (-1);
}

/* choisit instruction en fonction pile et signe pos */
static void	rotate_selected(t_data *data, char pile, int pos)
{
	if (pile == 'a')
	{
		if (pos > 0)
			ra(data);
		else
			rra(data);
	}
	else
	{
		if (pos > 0)
			rb(data);
		else
			rrb(data);
	}
}

/* Déplacer le nœud situé à cette position vers le sommet 
 * t_stack **a car nous allons réellement modifier la tête de la pile 
 * 13/12, 23h47 : opti
 * 14/12, 00h55 : adaptation avec ops */
void	move_to_top(t_data *data, int pos, char pile)
{
	int	size;

	if (!data || pos < 0 || (pile != 'a' && pile != 'b'))
		return ;
	if (pile == 'a')
		size = stack_size(data->a);
	else
		size = stack_size(data->b);
	if (pos >= size)
		return ;
	if (pos > size / 2)
		pos -= size;
	while (pos)
	{
		rotate_selected(data, pile, pos);
		if (pos > 0)
			pos--;
		else
			pos++;
	}
}