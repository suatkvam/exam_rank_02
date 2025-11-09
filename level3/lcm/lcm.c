unsigned int    lcm(unsigned int a, unsigned int b)
{
	int i = 1;
	int hcf = 1 ;
	int lcm;
	while (i <= a && i <= b)
	{
		if(a % i == 0 && b % i == 0)
			hcf = i;
		i++;
	}
	lcm = a*b /hcf;
	return lcm;
}