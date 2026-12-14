#include "push_swap.h"

void	pb(t_data *data)
{
	if (!data)
		return ;
	if (!push(&data->b, &data->a))
	    return ;
	write(1, "pb\n", 3);
	data->ops[OP_PB]++;
    data->total_ops++;
}

void	pa(t_data *data)
{
    if (!data)
		return ;
	if (!push(&data->a, &data->b))
	    return ;
	write(1, "pa\n", 3);
	data->ops[OP_PA]++;
    data->total_ops++;
}