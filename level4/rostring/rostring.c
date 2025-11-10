#include <unistd.h>

int is_white_space(char c)
{
	return(c == 32 || (c >= 9 && c <= 13));
}

void put_word(char *str,int start, int end)
{
	while(start < end)
	{
		write(1,&str[start],1);
		start ++;
	}
}
int main(int argc, char *argv[])
{
	if(argc < 2)
	{
		write(1,"\n",1);
		return 0;
	}

	int i;
	int first_start = 0;
	int first_end;
	int flag = 0;

	while (is_white_space(argv[1][first_start]))
		first_start++;

	first_end = first_start;
	while(argv[1][first_end] && !(is_white_space(argv[1][first_end])))
		first_end ++;

	if(argv[1][first_end] == '\0')
	{
		put_word(argv[1],first_start,first_end);
		write(1,"\n",1);
		return 0;
	}
		i = first_end;
		while (argv[1][i])
		{
			if(!is_white_space(argv[1][i]))
			{
				if(flag)
					write(1," ",1);
				while(argv[1][i] && !is_white_space(argv[1][i]))
				{
					write(1,&argv[1][i],1);
					i++;
				}
				flag = 1;
				continue;
			}
			i++;
		}
		if(flag)
			write(1," ",1);
		put_word(argv[1],first_start,first_end);
	write(1,"\n",1);
	return 0;
}