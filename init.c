#include "push_swap.h"

void	init_data(t_data *data)
{
	if (!data)
		return ;
	data->a = NULL;
	data->b = NULL;
	data->options.bench = 0;
	data->options.start = 1;
	data->options.strategy = 0;
	data->options.strategy_seen = 0;
}