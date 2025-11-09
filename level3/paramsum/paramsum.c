#include <unistd.h>

void putnbr(int n)
{
	char *base = "0123456789";
	if(n >= 10)
		putnbr(n / 10);
	write(1,&base[n % 10],1);
}

int main(int argc ,char*argv[])
{
	if(argc < 2)
	{
		write(1,"0\n",3);
		return 0;
	}
	(void) argv;
	int paramsum = argc -1;
	putnbr(paramsum);
	write(1,"\n",1);
	return 0;
}