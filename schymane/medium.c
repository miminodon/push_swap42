#include "push_swap.h"

/* permet de déplacer un groupe d'éléments précis */
void	push_chunk(t_stack **a, t_stack **b, int min, int max)
{
	int	pos;

	if (!a || !b)
		return ;
	pos = find_chunk(*a, min, max);
	while (pos != -1)
	{
		move_to_top(a, pos);
		push(b, a);
		pos = find_chunk(*a, min, max);
	}
}

/* permet de déplacer tous les groupes */
void	push_all_chunks(t_stack **a, t_stack **b)
{
	int	size;
	int	chunk_size;
	int	min;
	int	max;

	if (!a || !b || !*a)
		return ;
	size = stack_size(*a);
	chunk_size = ft_sqrt(size);
	min = 0;
	max = chunk_size;
	while (min < size)
	{
		push_chunk(a, b, min, max);
        min += chunk_size;
        max += chunk_size;
	}
}

/* récupère les éléments dans B dans l'ordre décroissant */
void	return_to_a(t_stack **a, t_stack **b)
{
	int	pos;
	int	target;

	if (!a || !b)
		return ;
	target = stack_size(*b) - 1;
	while (*b)
	{
		pos = find_chunk(*b, target, target + 1);
		if (pos == -1)
			return ;
		move_to_top(b, pos);
		push(a, b);
		target--;
	}
}

/* assemblage des fonctions */
void	medium_sort(t_stack **a, t_stack **b)
{
	if (!a || !b || !*a)
		return ;
	if (is_sorted(*a))
		return ;
	push_all_chunks(a, b);
	return_to_a(a, b);
}