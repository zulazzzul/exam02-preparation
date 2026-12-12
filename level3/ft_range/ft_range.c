#include <stdlib.h>
int *ft_range(int start, int end)
{
	int i; // itera pelo array
	int len; // comprimento do range (array)
	int *range; // aponta para o primeiro caractere da lista de arrays
	
	len = (end > start)? (end - start + 1) : (start - end + 1);
	range = malloc(sizeof(int)* len);
	
	i = 0;
	while(i < len)
	{
		if(end > start)
			range[i] = start + 1;
		else
			range[i] = start - 1;
		i++;
	}
	return(range);
		
}
