#include <unistd.h>

int ft_atoi(char *str)
{
	int i = 0;
	int res = 0;
	while(str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return res;
}

void putnbr(int n)
{
	char *base="0123456789";
	if(n >= 10)
		putnbr(n / 10);
	write(1,&base[n % 10],1);
}

int main(int argc,char *argv[])
{
	if(argc != 2)
	{
		write(1,"\n",1);
		return 0;
	}
	int num = ft_atoi(argv[1]);
	int mul = 1;
	int i = 1;
	while (i <= 9)
	{
		mul = i * num;
		putnbr(i);
		write(1," * ",3);
		putnbr(num);
		write(1," = ",3);
		putnbr(mul);
		write(1,"\n",1);
		i++;
	}
	return 0;
}