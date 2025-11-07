int max(int *tab, unsigned int len)
{
    if (len == 0)
        return 0;

    int i = 0;
    int max_val = tab[0];

    while (i < (int)len)
    {
        if (tab[i] > max_val)
            max_val = tab[i];
        i++;
    }
    return max_val;
}
