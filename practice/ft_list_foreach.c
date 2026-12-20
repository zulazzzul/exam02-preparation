#include "f_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
{
	t_list 	*node = begin_list;
	
	while(*node)
	{
		f(node->);
		node = node->next;
	}
}
