#include <stdlib.h>

int is_space(char c)
{
	return(c == 32 || (c >=9 && c <= 13));
}

char **ft_split(char *str)
{
	int i = 0;
	int j = 0;
	int k = 0;
	char **tab;
	tab = malloc(100000);
	if(!tab)
		return 0;
	while(is_space(str[i]))
		i++;
	while(str[i])
	{
		tab[j] = malloc(10000);
		while(str[i] && !is_space(str[i]))
			tab[j][k++] = str[i++];
		tab[j][k] = '\0';
		k = 0;
		j++;
		while(is_space(str[i]))
			i++;
	}
	return tab;
}