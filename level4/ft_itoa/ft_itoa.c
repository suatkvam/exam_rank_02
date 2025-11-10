#include <stdlib.h>

char	*ft_itoa(int n)
{
	long nb = n;
	int len = ( n <= 0);
	char *str;

	long tmp = nb;
	while (tmp)
	{
		len++;
		tmp /= 10;
	}
	str = malloc(len + 1);
	if(!str)
		return 0;
	str[len] = '\0';
	if(nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while(len -- > (n < 0))
	{
		str[len] = (nb % 10) + '0';
		nb /= 10;
	}
	return str;
}