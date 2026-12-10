#include "push_swap.h"

/* On initialise de la mémoire qu'on a pas mis à
zéro donc pb car index reste indéfini */
t_stack	*ft_lstnew(int nb)
{
	t_stack	*node;

	node = malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->prev = NULL;
	node->value = nb;
	/* init index */
	node->index = 0;
	node->next = NULL;
	return (node);
}
/* obligatory doubly linked list pour faire les mouvements */
void	ft_lstadd_back(t_stack **stk, t_stack *new)
{
	if (!stk || !new)
		return ;
	if (!*stk)
		*stk = new;
	else
	{
		new->prev = ft_lstlast(*stk);
		ft_lstlast(*stk)->next = new;
	}
}

/* il faut partager les erreurs à make_stack et définir qui
libère la pile quand erreur pb vient donc du type void -> int :
0 échec et 1 réussite */
int	create_lst(long nb, t_stack **stk)
{
	t_stack	*node;
	t_stack	*nav;

	/* ajout protection */
	if (!stk)
		return (0);
	nav = *stk;
	if (nb > INT_MAX || nb < INT_MIN)
	/* make_stack va libérer la pile quand erreur donc on peut
	juste mettre un retour qui signale erreur */
		return (0);
	while (nav)
	{
		/* soustraction inutile quand on veut juste vérifier une égalité */
		if (nb == nav->value)
			return (0);
		nav = nav->next;
	}
	node = ft_lstnew(nb);
	if (!node)
		return (0);
	ft_lstadd_back(stk, node);
	return (1);
}

/* argv pointe sur le premier nombre, pas sur le nom du programme 
-> stop à la première erreur. */
t_stack	*make_stack(char **argv)
{
	size_t	i;
	t_stack	*stk;

	i = 0;
	stk = NULL;
	/* add security */
	if (!argv)
		return (NULL);
	while (argv[i])
	{
		if (!is_valid_number(argv[i]))
			return (ft_lstclear(&stk), NULL);
		/* libération de la pile */
		if (!create_lst(ft_atol(argv[i]), &stk))
			return (ft_lstclear(&stk), NULL);
		i++;
	}
	return (stk);
}
