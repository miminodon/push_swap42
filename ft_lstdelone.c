/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 22:44:44 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/07 09:31:40 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* lst: The node to free.
del: The address of the function used to delete the content.

Takes a node as parameter and frees its content using
the function ’del’. Frees the node itself but does
NOT free the next node. */

void	ft_lstdelone(t_stack *stk)
{
	if (!stk)
		return ;
	free(stk);
}
