#include "list.h"

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list *cur;
	t_list *start;
	int tmp;
	if (!lst)
		return (0);
	start = lst;
	while (lst)
	{
		cur = start;
		while (cur->next)
		{
			if (cmp(cur->data, cur->next->data))
			{
				tmp = cur->data;
				cur->data = cur->next->data;
				cur->next->data = tmp;
			}
			cur = cur->next;
		}
		lst = lst->next;
	}
	return (start);
}