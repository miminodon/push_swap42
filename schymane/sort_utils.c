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
 * t_stack **a car nous allons réellement modifier la tête de la pile 
 * 13/12, 23h47 : opti */
void	move_to_top(t_stack **a, int pos)
{
	int	size;

	if (!a || !*a || pos < 0)
		return ;
	size = stack_size(*a);
	if (pos >= size)
		return ;
	if (pos > size / 2)
		pos -= size;
	while (pos > 0)
	{
		rotate_a(a);
		pos--;
	}
	while (pos < 0)
	{
		reverse_rotate(a);
		pos++;
	}
}