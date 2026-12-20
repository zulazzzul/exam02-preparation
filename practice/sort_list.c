#include "ft_list.h"

void	sort_list(t_list *lst, int(*cmp)(int, int))
{
	t_list	*node  = lst;
	int temp;
	
	while(*node->next)
	{
		if(cmp(node->next, node->next->data) == 0)
		{
			temp = node->next;
			node->next = node->next-data;
			node->next->data = temp;
			node = lst;
		
		}
		else
		{
			node = node->next;
		
		}
	}
	return(lst);
}
