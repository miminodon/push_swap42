/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:22:05 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/09 20:22:06 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include "ft_printf.h"
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack
{
    struct s_stack      *next;
    int                 index;
    int                 value;
}   t_stack;

double	compute_disorder(t_stack *a);
void	index_stack(t_stack *a);
int	    is_sorted(t_stack *a);
int	    stack_size(t_stack *a);
int	    is_valid_number(const char *str);
int	    is_valid_range(const char *str);
int	    has_duplicates(char **argv);
int	    choose_strategy(const char *str);
int	    is_bench(const char *str);

#endif