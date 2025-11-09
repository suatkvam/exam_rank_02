#include <unistd.h>
#include <stdlib.h>
void putnbr(int n)
{
	char *base = "0123456789";
	if(n >= 10)
		putnbr(n / 10);
	write(1,&base[n % 10],1);
}

int main(int argc ,char *argv[])
{
	if(argc != 2)
	{
		write(1,"\n",1);
		return 0;
	}
	int i = 1;
	int pgcd = 0;
	int s1 = atoi(argv[1]);
	int s2 = atoi(argv[3]);
	while(i <= s1 && i <= s2)
	{
		if(s1 % i == 0 && s2 % i == 0)
			pgcd = i;
		i++;
	}
	putnbr(pgcd);
	write(1,"\n",1);
	return 0;
}