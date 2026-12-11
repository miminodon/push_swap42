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
	t_stack	*b = ft_lstnew(0);
	ft_lstadd_back(&b, ft_lstnew(1));
	ft_lstadd_back(&b, ft_lstnew(2));
	ft_lstadd_back(&b, ft_lstnew(3));
	swap_a(&a);
	push_a(&a, &b);
	rotate_a(&a);
	reverse_rotate(&a);
	t_stack	*t = a;
	t_stack	*p = b;
	while (t && p)
	{
		printf("%d\t%d\n", t->value, p->value);
		t = t->next;
		p = p->next;
	}
	printf("-\t-\nA\tB\n");
	ft_lstclear(&b);
	ft_lstclear(&a);
	/* TESTS */
	return (0);
}
