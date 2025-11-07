typedef struct s_list
{
    struct s_list *next;
    void *data;
} t_list;

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list *cur;
	t_list *tmp;

	while(*begin_list && cmp((*begin_list)->data,data_ref) == 0)
	{
		tmp = *begin_list;
		*begin_list = (*begin_list)->next;
		free(tmp);
	}
	cur = *begin_list;
	while(cur && cur->next)
	{
		if(cmp(cur->next->data,data_ref) == 0)
		{
			tmp = cur->next;
			cur->next = cur->next->next;
			free(tmp);
		}
		else
		cur = cur->next;
	}
}

// fprime

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
	int n;
	int i = 2;
	if(argc == 2 && (n = atoi(argv[1])) > 0)
	{
		if(n == 1)
			printf("1");
		while (n > 1)
		{
			if(n % i == 0)
			{
				printf("%d",i);
				n /= i;
				if(n > 1)
					printf("*");
			}
			else
				i++;
		}
	}
	printf("\n");
}

// itoa
char *ft_itoa(int n)
{
	char buf[12];
	int  i = 11;
	long nb = n;
	int neg = (nb < 0);

	buf[i--] = '\0';
	if(neg)
		nb = -nb;
	if(nb == 0)
		buf[i--] = '\0';
	while(nb > 0)
	{
		buf[i--] = (nb % 10) + '0';
		nb /= 10;
	}
	if(neg)
		buf[i--] = '-';
		return ft_strdup(&buf[i+1]);
}

// split
char *ft_split(char *s)
{
	int i = 0;
	int j = 0;
	int k = 0;
	char **tab = malloc(1000);
	tab[j] = malloc(1000);
	while(s[i])
	{
		if(s[i] == ' ' || s[i] == '\t' || s[i] == '\n')
		{
			if(k)
			{
				tab[j][k] = '\0';
				j++;
				k = 0;
				tab[j] = malloc(1000);
			}
		}
		else
			tab[j][k++] = s[i];
		i++;
	}
	if(k)
		tab[j++][k] = '\0';
	tab[j] = 0;
	return tab;
}

// rev_wstr

#include <unistd.h>
int main(int argc, char *argv[])
{
	int i;
	int j;
	if(argc == 2)
	{
		i = 0;
		while(argv[1][i])
			i++;
		while(i >= 0)
		{
			while(i>=0 && (argv[1][i] == 32 || argv[1][i] == '\t' || argv[1][i] == '\0'))
				i--;
			j = i;
			while(i >= 0 && argv[1][i] != ' ' && argv[1][i] != '\t')
				i--;
			write(1,&argv[1] + i + 1, j - i);
			if(i>0)
				write(1," ",1);
		}
		write(1,"\n",1);
	}
}
// flood_fill

typedef struct s_point {
	int x;
	int y;
} t_point;

void fill(char **tab, t_point size, int x, int y, char c)
{
	if(x < 0 || y < 0 || x >= size.x || y >= size.y || tab[y][x] != c)
		return;
	tab[y][x] = 'F';
	fill(tab,size,x + 1, y , c);
	fill(tab,size,x - 1, y , c);
	fill(tab,size,x, y + 1, c);
	fill(tab,size,x, y - 1 , c);
}
void flood_fill(char **tab, t_point size,t_point begin)
{
	fill(tab,size,begin.x,begin.y,tab[begin.y][begin.x]);
}
 // str_capitalizer

 void str_capatilazer(char *str)
 {
	int i = 0;
	if(str[i] >= 'a' && str <= 'z')
		str[i] -= 32;
	write(1,str[i],1);
	while(str[++i])
	{
		if(str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		if(str[i] >= 'a' && str[i] <= 'z' && str[i -1] == 32 || str[i -1] =='\t')
			str[i]-=32;
		write(1,&str[i],1);
	}
 }

 int main(int argc, char *argv[])
 {
	int i;
	if(argc < 2)
		write(1,"\n",1);
	else
	{
		i = 1;
		while(i < argc)
		{
			str_capatilazer(argv[i]);
			write(1,"\n",1);
			i++;
		}
	}
	return 0;
 }

  void str_capatilazer(char *str)
 {
	int i = 0;
	if(str[i] >= 'a' && str <= 'z')
		str[i] -= 32;
	write(1,str[i],1);
	while(str[++i])
	{
		if(str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		if(str[i] >= 'a' && str[i] <= 'z' && str[i + 1] == 32 || str[i + 1] =='\t')
			str[i]-=32;
		write(1,&str[i],1);
	}
 }

 int main(int argc, char *argv[])
 {
	int i;
	if(argc < 2)
		write(1,"\n",1);
	else
	{
		i = 1;
		while(i < argc)
		{
			str_capatilazer(argv[i]);
			write(1,"\n",1);
			i++;
		}
	}
	return 0;
 }
 // expand_str

 int main(int argc, char *argv[])
 {
	 if(argc != 2)
	 {
		 write(1,"\n",1);
		 return 0;
	}
	int i = 0;
	int flag = 0;
	while (argv[1][i] == 32 || argv[1][i] == '\t')
		i++;
	while(argv[1][i])
	{
		if(argv[1][i] == 32 || argv[1][i] == '\t')
			flag = 1;
		if(argv[1][i] == 32 || argv[1][i] == '\t')
		{
			if(flag)
				write(1,"   ",3);
			flag = 0;
			write(1,&argv[1][i],1); 
		}
		i++;
	}
	write(1,"\n",1);
	return 0;
 }

// epur_str
int main(int argc, char *argv[])
{
	if(argc != 2)
	{
		write(1,"\n",1);
		return 0;
	}
	int i = 0;
	int flag = 0;
	while(argv[1][i] == 32 || argv[1][i] == '\t')
		i++;
	while(argv[1][i])
	{
		if(argv[1][i] == 32 || argv[1][i] == '\t')
			flag = 1;
		if(argv[1][i] == 32 || argv[1][i] == '\t')
		{
			if(flag)
				write(1," ",1);
			flag = 0;
			write(1,&argv[1][i],1);
		}
		i++;
	}
	write(1,"\n",1);
	return 0;
}

typedef struct s_list t_list;

struct s_list
{
	int     data;
	t_list  *next;
};

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	int tmp;
	t_list *cur;
	t_list *start;

	start = lst;

	if(!lst)
		return 0;
	while(lst)
	{
		cur = start;
		while(cur->next)
		{
			if(cmp(cur->data,cur->next->data) == 0)
			{
				tmp = cur->data;
				cur->data = cur->next->data;
				cur->next->data = tmp;
			}
			cur= cur->next;
		}
		lst = lst->next;
	}
	return start;
}
