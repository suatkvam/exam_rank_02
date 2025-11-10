#include<unistd.h>
int is_space(char c)
{
	return (c == 32 || (c >= 9 && c <= 13));
}
int main(int argc, char *argv[])
{
	if(argc != 2)
	{
		write(1,"\n",1);
		return 0;
	}
	int start;
	int end;
	int i = 0;
	int flag = 1;

	while(argv[1][i] != '\0')
		i++;
	i--;
	while(i >= 0)
	{
		end = i;
		while(i >= 0 && !is_space(argv[1][i]))
			i--;
		start = i + 1;
		if(!flag)
			write(1," ",1);
		write(1,&argv[1][start], end - start +1);
		flag = 0;

		while(i>= 0 && is_space(argv[1][i]))
			i--;
	}
	write(1,"\n",1);
	return 0;
}