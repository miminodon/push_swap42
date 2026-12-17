/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:03:32 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/15 19:03:33 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Point d'entrée provisoire : préparation et libération uniquement.
 * TODO : revoir l'intégration, puis ajouter les opérations et le tri. */
int	main(int argc, char **argv)
{
	t_stack	*a;
	int		i;
	int		strategy;
	int		bench;

	if (argc == 1)
		return (0);
	i = parse_options(argc, argv, &strategy, &bench);
	if (i == -1)
		return (write(2, "Error\n", 6), 1);
	a = make_stack(argv + i);
	if (!a)
		return (write(2, "Error\n", 6), 1);
	index_stack(a);
	/* TESTS */
	t_stack	*b = NULL;
	// ft_lstadd_back(&b, ft_lstnew(4));
	// ft_lstadd_back(&b, ft_lstnew(5));
	// ft_lstadd_back(&b, ft_lstnew(6));
	push(&b, &a);
	push(&b, &a);
	swap_a(&a);
	rotate_a(&a);
	reverse_rotate(&a);
	t_stack	*t = a;
	t_stack	*p = b;
	while (t || p)
	{
		if (t)
		{
			printf("%d", t->value);
			t = t->next;
		}
		if (p)
		{
			printf("\t%d", p->value);
			p = p->next;
		}
		printf("\n");
	}
	printf("-\t-\nA\tB\n");
	ft_lstclear(&b);
	ft_lstclear(&a);
	/* TESTS */
	return (0);
}
