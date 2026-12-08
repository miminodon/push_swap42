/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:51:05 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/08 18:57:04 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>

/* # ifndef ARG
#  define ARG "4 -6 8 9 -32 26 25 10 23"
# endif */

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}					t_stack;

void	push_swap(t_stack *stack_a, int inputs);
long		ft_atoi(const char *nptr);
void	ft_lstadd_front(t_stack **stk, t_stack *new);
void	ft_lstadd_back(t_stack **stk, t_stack *new);
t_stack	*ft_lstlast(t_stack *stk);
t_stack	*ft_lstnew(int nb);
void	create_lst(long nb, t_stack **stk);
t_stack	*make_stack(const char **argv);
void	ft_lstdelone(t_stack *stk);
void	ft_lstclear(t_stack **stk);
int		choose_strat(char *argv);
int		ft_strcmp(const char *input, const char *option);
int		bench_option(char *argv);

#endif