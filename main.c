#include "push_swap.h"

int	main(int ac, char **av)
{
	t_data	data;
	t_stack	*tmp;

	if (ac < 2)
		return (0);
	init_data(&data);
	if (!parsing(ac, av, &data))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	printf("Strategy: %d\n", data.options.strategy);
	printf("Benchmark: %d\n", data.options.bench);
	printf("Start: %d\n", data.options.start);
	printf("Stack A size: %d\n", ft_lstsize(data.a));
	printf("\nStack A:\n");
	tmp = data.a;
	while (tmp)
	{
		printf("%d\n", tmp->value);
		tmp = tmp->next;
	}
	ft_lstclear(&data.a);
	return (0);
}