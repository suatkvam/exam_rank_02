char    *ft_strrev(char *str)
{
	int  i = 0;
	int k = 0;
	while(str[i])
		i++;
	char new_str[i];
	i--;
	while(i >= 0)
	{
		new_str[k] = str[i];
		k++;
		i--;
	}
	new_str[k] = '\0';
	str = new_str;
	return str;
}

#include <stdio.h>
int main(void)
{
	char a[] = "hello";
	printf("%s",ft_strrev(a));
	printf("\n");
	return 0;
}