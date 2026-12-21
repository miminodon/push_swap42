/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:26 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 20:14:15 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*ft_lstnew(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->prev = NULL;
	node->value = nb;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	ft_lstadd_back(t_stack **stk, t_stack *new)
{
	if (!stk || !new)
		return ;
	if (!*stk)
		*stk = new;
	else
	{
		new->prev = ft_lstlast(*stk);
		new->prev->next = new;
	}
}

int	create_lst(long nb, t_stack **stk)
{
	t_stack	*node;
	t_stack	*nav;

	if (!stk)
		return (0);
	nav = *stk;
	if (nb > INT_MAX || nb < INT_MIN)
		return (0);
	while (nav)
	{
		if (nb == nav->value)
			return (0);
		nav = nav->next;
	}
	node = ft_lstnew(nb);
	if (!node)
		return (0);
	ft_lstadd_back(stk, node);
	return (1);
}

t_stack	*make_stack(char **argv)
{
	size_t	i;
	t_stack	*stk;

	i = 0;
	stk = NULL;
	if (!argv)
		return (NULL);
	while (argv[i])
	{
		if (!is_valid_number(argv[i]))
			return (ft_lstclear(&stk), NULL);
		if (!create_lst(ft_atol(argv[i]), &stk))
			return (ft_lstclear(&stk), NULL);
		i++;
	}
	return (stk);
}

/* Suppression du deuxieme appel a ft_lstlast.
 *
 * Le dernier noeud est deja accessible avec new->prev.
 * On reutilise donc ce pointeur pour modifier son next
 * sans parcourir une deuxieme fois toute la liste.
 * 
 * Avant nous avions :
 * new->prev = ft_lstlast(*stk);
 * ft_lstlast(*stk)->next = new;
 * 
 * Maintenant on a :
 * new->prev = ft_lstlast(*stk);
 * new->prev->next = new;
 * 
 * On économise un parcours complet de la liste
 * à chaque ajout en fin de pile non vide.
 */