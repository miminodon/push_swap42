/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgodard <mgodard@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:53:00 by mgodard           #+#    #+#             */
/*   Updated: 2026/12/08 20:59:26 by mgodard          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// 1. Enter the numbers to sort

/* 2. Verify the validity of arguments
- duplicates
- at least 2 numbers
- not integers
- outrange ints
- INT_MIN + INT_MAX
- at least one argument 
- strategy type: complex, simple, medium, adaptative
- benchmarck */

static int	ft_isdigit(const char *s)
{
	size_t	i;

	i = 0;
	if (!s[i])
		return (0);
	if ((s[0] == '-' || s[0] == '+') && s[1])
		i++;
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

t_stack	*make_stack(const char **argv)
{
	size_t	i;
	t_stack	*stk;

	i = 0;
	stk = NULL;
	while (argv[i])
	{
		/* verification of entries */
		if (!ft_isdigit(argv[i]))
			return (ft_lstclear(&stk), NULL);
		/* cmp with other entries + creation of linked list */
		create_lst(ft_atoi(argv[i]), &stk);		//verifier doublons et echecs alloc et INT MIN, INT MAX, a faire avant la conversion avec atoi
		i++;
	}
	return (stk);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*t;
	int		strategy;
	int		bench;

	
	strategy = 0;
	bench = 0;
	stack_a = NULL;
	if (argc == 1)
	{
		stack_a = make_stack((const char **)&argv);
		if(!stack_a)
			return (ft_lstclear(&stack_a), write(1, "Error\n", 6), 0);
			/* utilise le fd 2 au lieu de 1 vu qu'on est dans les erreurs pour stderr */
	}
	if (argc > 1)
	{
		size_t	i;

		i = 1;
		/* checking options bench + startegy */
		/* le i < 2 dans le while nous empeche de traiter 2 options donc supprime le, verifier que argv[i] existe avant de dereferencer */
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (ft_strcmp(&argv[i][2], "bench") == 0)
				bench = 1;
			strategy = choose_strat(&argv[i][2]);			//il faut une recherche ponctuelle de la strat et pas systematique, ne recherche pas de strat qudn --bench
			if ((!bench && !strategy)) 		//risque de segfault si argv[2] n'existe pas
				return (free(stack_a), write(1, "Error\n", 6), 0);
				/* utilise le fd 2 au lieu de 1 vu qu'on est dans les erreurs pour stderr */
			i++;
		}
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (ft_strcmp(&argv[i][2], "bench") == 0)
				bench = 1;
			strategy = choose_strat(&argv[i][2]);
			if ((!bench && !strategy))
				return (free(stack_a), write(1, "Error\n", 6), 0);
			i++;
		}
		/* building up stack + checking valid number entries*/
		stack_a = make_stack((const char **)&argv[i]);
		if (!stack_a)
			return (ft_lstclear(&stack_a), write(1, "Error\n", 6), 0);
	}
	t = stack_a;
	while (t)
	{
		printf("%d ", t->value);
		t = t->next;
	}
	printf("\n");
	ft_lstclear(&stack_a);
	return (0);
}
