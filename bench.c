/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:20 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:03:21 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(t_data *data)
{
	int	percent;

	percent = (int)(data->disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(percent / 100, 2);
	write(2, ".", 1);
	if (percent % 100 < 10)
		ft_putnbr_fd(0, 2);
	ft_putnbr_fd(percent % 100, 2);
	write(2, "%\n", 2);
}

static void	print_ops(t_data *data)
{
	ft_putstr_fd("[bench] ", 2);
	print_op(data, "sa", OP_SA);
	write(2, " ", 1);
	print_op(data, "sb", OP_SB);
	write(2, " ", 1);
	print_op(data, "ss", OP_SS);
	write(2, " ", 1);
	print_op(data, "pa", OP_PA);
	write(2, " ", 1);
	print_op(data, "pb", OP_PB);
	write(2, "\n", 1);
}

static void	print_rotations(t_data *data)
{
	ft_putstr_fd("[bench] ", 2);
	print_op(data, "ra", OP_RA);
	write(2, " ", 1);
	print_op(data, "rb", OP_RB);
	write(2, " ", 1);
	print_op(data, "rr", OP_RR);
	write(2, " ", 1);
	print_op(data, "rra", OP_RRA);
	write(2, " ", 1);
	print_op(data, "rrb", OP_RRB);
	write(2, " ", 1);
	print_op(data, "rrr", OP_RRR);
	write(2, "\n", 1);
}

static void	print_strategy(t_data *data)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (data->strategy == 1)
		ft_putstr_fd("Simple / O(n²)\n", 2);
	else if (data->strategy == 2)
		ft_putstr_fd("Medium / O(n√n)\n", 2);
	else if (data->strategy == 3)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (data->strategy == 4)
	{
		ft_putstr_fd("Adaptive / ", 2);
		if (data->disorder < 0.2)
			ft_putstr_fd("O(n²)\n", 2);
		else if (data->disorder < 0.5)
			ft_putstr_fd("O(n√n)\n", 2);
		else
			ft_putstr_fd("O(n log n)\n", 2);
	}
}

void	print_bench(t_data *data)
{
	if (!data || !data->bench)
		return ;
	print_disorder(data);
	print_strategy(data);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(data->total_ops, 2);
	write(2, "\n", 1);
	print_ops(data);
	print_rotations(data);
}

/* Decoupage de print_ops en deux fonctions pour respecter
 * la limite de lignes de la Norminette.
 *
 * print_ops : affiche les swaps et les push.
 * print_rotations : affiche les rotations et leurs inverses.
 *
 * Integration de l'affichage du total dans print_bench
 * pour conserver cinq fonctions maximum dans le fichier.
 *
 * Conservation de stderr pour separer les statistiques
 * des instructions envoyees au checker.
 */