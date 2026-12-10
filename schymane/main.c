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
	/* pour tests */
	t_stack	*t = a;
	swap_a(&a);
	while (t)
	{
		printf("%d\n", t->value);
		t = t->next;
	}
	ft_lstdelone(t);
	ft_lstclear(&a);
	return (0);
}
