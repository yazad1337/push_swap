#include "push_swap.h"

int ft_sp(t_stack **n)
{
	t_stack *tmp;
	t_stack *s;

	if (!n || !*n || !(*n)->next)
		return (0);
	tmp = *n;
	s = (*n)->next;
	tmp->next = s->next;
	s->next = tmp;
	*n = s;
	return(1);
}

void sa(t_stack **a)
{
	ft_sp(a);
}

void sb(t_stack **b)
{
	ft_sp(b);
}

void ss(t_stack **a, t_stack **b)
{
	ft_sp(a);
	ft_sp(b);
}

int	ft_push(t_stack **src, t_stack **dst)
{
	t_stack *tmp;

	if (!dst || !src || !*src)
		return (0);
	tmp = *src;
	*src = (*src)->next;
	tmp->next = *dst;
	*dst = tmp;
	return (1);
}

void pa(t_stack **a, t_stack **b)
{
	ft_push(b,	a);
}

void pb(t_stack **a, t_stack **b)
{
	ft_push(a,	b);
}
int ft_r(t_stack){}


// int	main(void)
// {
// 	t_stack	*a;
// 	t_stack	*b;

// 	a = NULL;
// 	b = NULL;
// 	ft_lstadd_back(&a, ft_lstnew(24));
// 	ft_lstadd_back(&a, ft_lstnew(55));
// //	ft_lstadd_back(&a, ft_lstnew(86));
// 	ft_lstadd_back(&b, ft_lstnew(12));
// 	ft_lstadd_back(&b, ft_lstnew(77));
// //	ft_lstadd_back(&b, ft_lstnew(42));
// 	printf("Before swap:\n");
// 	print_stack(a);
// 	print_stack(b);
// 	sa(&a);
// 	printf("After sa:\n");
// 	print_stack(a);
// 	print_stack(b);
// 	sb(&b);
// 	printf("After sb:\n");
// 	print_stack(a);
// 	print_stack(b);
// 	ss(&a, &b);
// 	printf("After ss:\n");
// 	print_stack(a);
// 	print_stack(b);
// 	ft_lstclear(&a);
// 	ft_lstclear(&b);
// 	return (0);
// }
void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d ", stack->value);
		stack = stack->next;
	}
	printf("\n");
}

// int	main(void)
// {
// 	t_stack	*a;
// 	t_stack	*b;

// 	a = NULL;
// 	b = NULL;
// 	ft_lstadd_back(&a, ft_lstnew(24));
// 	ft_lstadd_back(&a, ft_lstnew(55));
// 	ft_lstadd_back(&a, ft_lstnew(86));

// 	printf("Before push:\n");
// 	printf("A: ");
// 	print_stack(a);
// 	printf("B: ");
// 	print_stack(b);

// 	pb(&a, &b);
// 	pb(&a, &b);

// 	printf("\nAfter pb pb:\n");
// 	printf("A: ");
// 	print_stack(a);
// 	printf("B: ");
// 	print_stack(b);

// 	pa(&a, &b);

// 	printf("\nAfter pa:\n");
// 	printf("A: ");
// 	print_stack(a);
// 	printf("B: ");
// 	print_stack(b);

// 	ft_lstclear(&a);
// 	ft_lstclear(&b);
// 	return (0);
// }

