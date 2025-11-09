#include<unistd.h>

int ft_atoi(char *str)
{
	int i = 0;
	int res = 0;
	if(str[i] == '-' || str[i] == '+')
		i++;
	while(str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return res;
}

int is_prime(int num)
{
	int i = 1;
	int count = 0;
	while(i <= num)
	{
		if(num % i == 0)
			count++;
		i++;
	}
	if(count == 2)
		return num;
	return -1;
}
void putnbr(int n)
{
	char *base = "0123456789";
	if(n>= 10)
		putnbr(n / 10);
	write(1,&base[n % 10],1);
}
int main (int argc ,char *argv[])
{
	if(argc < 2)
	{
		write(1,"0\n",2);
		return 0;
	}
	int i = 0;
	int num = ft_atoi(argv[1]);
	int sum = 0;
	while (i <= num)
	{
		if(is_prime(i) > 0)
		{
			sum += i;
		}
		i++;
	}
	putnbr(sum);
	write(1,"\n",1);
	return 0;
}