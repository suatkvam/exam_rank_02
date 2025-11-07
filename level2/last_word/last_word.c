#include <unistd.h>

int main(int argc, char* argv[])
{
	if(argc != 2)
	{
		write(1,"\n",1);
		return 0;
	}
	int i = 0;
	int  end;
	while(argv[1][i] == 32 ||(argv[1][i] >= 9 && argv[1][i] <= 13))
		i++;
	while(argv[1][i])
		i++;
	end = i;
	i--;
	while(argv[1][i] == 32 || argv[1][i] >= 9 && argv[1][i] <= 13)
		i--;
	while(argv[1][i] && !(argv[1][i] == 32 || argv[1][i] >= 9 && argv[1][i] <= 13))
		i--;
	i++;
	while(argv[1][i] && !(argv[1][i] == 32 || argv[1][i] >= 9 && argv[1][i] <= 13))
	{
		write(1,&argv[1][i], 1);
		i++;
	}
	write(1,"\n",1);
	return 0;
}