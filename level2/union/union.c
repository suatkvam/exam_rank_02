#include <unistd.h>

int main(int argc, char *argv[])
{
	if(argc != 3)
	{
		write(1,"\n",1);
		return 0;
	}
	int i = 0;
	int j = 0;
	unsigned char str[256] = {0};
	while (argv[1][i])
	{
		if(!str[(unsigned char)argv[1][i]])
		{
			write(1,&argv[1][i],1);
			str[(unsigned char) argv[1][i]] = 1;
		}
		i++;
	}
	while(argv[2][j])
	{
		if(!str[(unsigned char)argv[2][j]])
		{
			write(1,&argv[2][j],1);
			str[(unsigned char)argv[2][j]] = 1;
		}
		j++;
	}
	write(1,"\n",1);
	return 0;
}