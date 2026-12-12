#include "push_swap.h"

/* Calculer la racine carrée entière du nombre d'éléments de la pile, afin de déterminer une taille de chunk initiale */
int ft_sqrt(int n)
{
    long long    i;

    i = 0;
    if (n < 0)
        return (0);
    while ((i + 1) * (i + 1) <= n)
        i++;
    
    return (i);
}

/* Trouver où se situe le 1er élément appartenant au groupe que nous voulons déplacer vers B */
int	find_chunk(t_stack *a, int min, int max)
{
	int	pos;

	pos = 0;
    while (a)
    {
        if (a->index >= min && a->index < max)
            return (pos);
        a = a->next;
        pos++;
    }
    return (-1);
}

/* Déplacer le nœud situé à cette position vers le sommet 
 * t_stack **a car nous allons réellement modifier la tête de la pile */
void	move_to_top(t_stack **a, int pos)
{
	int	size;

	if (!a || !*a || pos < 0)
		return ;
	size = stack_size(*a);
	if (pos >= size)
		return ;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rotate_a(a);
			pos--;
		}
	}
	else
	{
        /* nombre de rotations inverses */
		pos = size - pos;
		while (pos > 0)
		{
			reverse_rotate(a);
			pos--;
		}
	}
}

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

/* trouver le plus grand index pour recup les nb du plus grand au plus petit */
int	find_max(t_stack *b)
{
	int	max;
	int	pos;
	int	max_pos;
    
    max = -1;
    max_pos = -1;
    pos = 0;
    while (b)
    {
        if (b->index > max)
        {
            max = b->index;
            max_pos = pos;
        }
        b = b->next;
        pos++;
    }
    return (max_pos);
}

/* récupère les éléments dans B dans l'ordre décroissant */
void	return_to_a(t_stack **a, t_stack **b)
{
	int	pos;

	if (!a || !b)
		return ;
	while (*b)
	{
		pos = find_max(*b);
		move_to_top(b, pos);
		push(a, b);
	}
}

/* assemblage des fonctions */
void	medium_sort(t_stack **a, t_stack **b)
{
	if (!a || !b || !*a)
		return ;
	/* Verifier si A est deja triee */
	/* Transferer tous les chunks vers B */
	/* Reconstruire A */
}