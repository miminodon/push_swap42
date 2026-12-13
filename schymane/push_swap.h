#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <limits.h>

typedef struct s_stack
{
	struct s_stack	*prev;
	int				value;
	int				index;
	struct s_stack	*next;
} t_stack;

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
int			push(t_stack **a, t_stack **b);
int			rotate_a(t_stack **a);
/* t_stack b forgotten in reverse_rotate prototype */
int			reverse_rotate(t_stack **a);
int			reverse_rotate_a_b(t_stack **a, t_stack **b);
/* lstsize inutile si on a deja stack_size */
/*	medium */
int			ft_sqrt(int n);
int			find_chunk(t_stack *a, int min, int max);
void		move_to_top(t_stack **a, int pos);
void		push_chunk(t_stack **a, t_stack **b, int min, int max);
void		push_all_chunks(t_stack **a, t_stack **b);
void		return_to_a(t_stack **a, t_stack **b);
void		medium_sort(t_stack **a, t_stack **b);
#endif
