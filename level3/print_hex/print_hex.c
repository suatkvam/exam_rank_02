#include <unistd.h>

int ft_atoi(char *str)
{
	int i = 0;
	int res = 0;
	while(str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return res;
}


void print_hex(int n)
{
	char *base = "0123456789abcdef";

	if(n >= 16)
		print_hex(n / 16);
	write(1,&base[n % 16],1);
}

int main(int argc, char*argv[])
{
	if(argc != 2)
	{
		write(1,"\n",1);
		return 0;
	}
	int n = ft_atoi(argv[1]);
	print_hex(n);
	write(1,"\n",1);
	return 0;
}