#include "push_swap.h"

/* prépare toutes les data du prog avant de commencer le tri */
void	init_data(t_data *data)
{
	int	i;

	if (!data)
		return ;
	data->a = NULL;
	data->b = NULL;
	data->disorder = 0.0;
	data->strategy = 4;
	data->bench = 0;
	data->total_ops = 0;
	i = 0;
	while (i < OP_COUNT)
	{
		data->ops[i] = 0;
		i++;
	}
}