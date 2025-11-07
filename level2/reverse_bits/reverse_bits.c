unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char s2 = 0;
	if((octet >> 7) & 1)
		s2 = s2 | 1;
	if((octet >> 6) & 1)
		s2 = s2 | 2;
	if((octet >> 5) & 1)
		s2 = s2 | 4;
	if((octet >> 4) & 1)
		s2 = s2 | 8;
	if((octet >> 3) & 1)
		s2 = s2 | 16;
	if((octet >> 2) & 1)
		s2 = s2 | 32;
	if((octet >> 1) & 1)
		s2 = s2 | 64;
	if((octet >> 0) & 1)
		s2 = s2 | 128;
	return s2;
}