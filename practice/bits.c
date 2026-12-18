unsigned char reverse_bits(unsigned char octet)
{
	int i;
	int res;
	
	i = 0
	while(i <= 7)
	{
		res=( res << i) + (octet & 1);
		octet = octet >> i;
		i++; 
	}
	return(res);
}
