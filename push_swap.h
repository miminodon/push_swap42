/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:54 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/18 20:12:24 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack
{
	struct s_stack	*prev;
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef struct s_data
{
	t_stack	*a;
	t_stack	*b;
	double	disorder;
	int		strategy;
	int		bench;
	int		total_ops;
	int		ops[OP_COUNT];
}	t_data;

int			ft_strcmp(const char *input, const char *option);
int			choose_strategy(const char *str);
int			parse_options(int argc, char **argv, int *strategy, int *bench);
int			is_valid_number(const char *str);
long int	ft_atol(const char *str);
int			create_lst(long nb, t_stack **stk);
t_stack		*make_stack(char **argv);
t_stack		*ft_lstnew(int nb);
t_stack		*ft_lstlast(t_stack *stk);
void		ft_lstadd_back(t_stack **stk, t_stack *new);
void		ft_lstadd_front(t_stack **stk, t_stack *new);
void		ft_lstdelone(t_stack *stk);
void		ft_lstclear(t_stack **stk);
double		compute_disorder(t_stack *a);
void		index_stack(t_stack *a);
int			is_sorted(t_stack *a);
int			stack_size(t_stack *a);
int			swap_a(t_stack **a);
int			push(t_stack **receive, t_stack **pushing);
int			rotate_a(t_stack **a);

int			reverse_rotate(t_stack **a);

int			ft_sqrt(int n);
int			find_chunk(t_stack *a, int min, int max);
void		move_to_top(t_data *data, int pos, char pile);

int			selection_sort(t_data *data);
int			medium_sort(t_data *data);

int			radix_sorting(t_data *data);
int			adaptive_sort(t_data *data);

int			pa(t_data *data);
int			pb(t_data *data);
int			sa(t_data *data);
int			sb(t_data *data);
int			ss(t_data *data);
int			ra(t_data *data);
int			rb(t_data *data);
int			rr(t_data *data);
int			rra(t_data *data);
int			rrb(t_data *data);
int			rrr(t_data *data);

void		init_data(t_data *data);

int			ft_strlen(const char *str);
void		ft_putstr_fd(const char *s, int fd);
void		ft_putnbr_fd(int n, int fd);
void		print_op(t_data *data, const char *name, t_op op);
void		print_bench(t_data *data);

#endif

/* Suppression de stdio.h apres retrait des printf.
 * Suppression du prototype obsolete reverse_rotate_a_b.
 *
 * Harmonisation des prototypes des quatre strategies
 * qui retournent maintenant toutes un int.
 *
 * Conservation des structures t_stack, t_data et t_op
 * ainsi que des valeurs de retour des instructions.
 *
 * Nettoyage des anciens commentaires et mise a la norme.
 */