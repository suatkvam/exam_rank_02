void sort_int_tab(int *tab, unsigned int size)
{
	int i = 0;
	int j;
	int temp;
	while (i < size -1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if(tab[j] > tab[j + 1])
			{
				temp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}