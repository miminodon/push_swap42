/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:22:02 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 20:22:03 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


double	compute_disorder(t_stack *a)
{
    long         mistakes;
    long         total_pairs;
    t_stack     *i;
    t_stack     *j;
     
    mistakes = 0;
    total_pairs = 0;
    i = a;

    while (i)
    {
        j = i->next;
        while (j)
        {
            total_pairs++;
            if (i->value > j->value)
                mistakes++;
            j = j->next;
        }
        i = i->next;
    }
    if (total_pairs == 0)
        return (0);
    return ((double)mistakes / total_pairs);
}

void	index_stack(t_stack *a)
{
    int         rank;
    t_stack     *i;
    t_stack     *j;

    i = a;
    while (i)
    {
        rank = 0;
        j = a;
        while (j)
        {
            if (j->value < i->value)
                rank++;
            j = j->next;
        }
        i->index = rank;
        i = i->next;
    }
}

int	is_sorted(t_stack *a)
{
    while (a && a->next)
    {
        if (a->value > a->next->value)
            return (0);
        a = a->next;
    }
    return (1);
}

int	stack_size(t_stack *a)
{
    int size;

    size = 0;
    while (a)
    {
        size++;
        a = a->next;
    }
    return (size);
}