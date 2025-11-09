#include <stdlib.h>

int     *ft_range(int start, int end)
{
	int len = end - start;
	int i = 0;
	if(len < 0)
		len *= -1;
	int *size;
	size = malloc((len + 1) * sizeof(int));
	if(!size)
		return NULL;
	if(start < end)
	{

		while (end >= start)
		{
			size[i] = end;
			i++;
			end --;
		}
	}
	else if(start > end)
	{
		while(start <= end)
		{
			size[i] = start;
			i++;
			start ++;
		}
	}
	else
	{
		size[0] = start;
	}
	return size;
}