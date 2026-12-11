#include "push_swap.h"

t_stack *ft_lstnew(int content)
{
	t_stack *nnode;
	nnode = malloc(sizeof(t_stack));
	if (!nnode)
		return (NULL);
	nnode->value = content;
	nnode->index = -1;
	nnode->next = NULL;
	return (nnode);
}

void ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack *tmp;
	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return;
	}
	tmp = *lst;
	while(tmp->next)
	{
		tmp = tmp->next;
	}
	tmp->next = new;
}
int	ft_lstsize(t_stack *lst)
{
	int i = 0;
	while (lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}
t_stack	*ft_lstlast(t_stack *lst)
{
	if (!lst)
		return (NULL);
	
	while (lst->next)
		lst = lst->next;
	return (lst);
}
void	ft_lstclear(t_stack **lst)
{
	t_stack	*tmp;

	if (!lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
	*lst = NULL;
}

