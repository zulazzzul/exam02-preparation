#include <stdio.h>
char *ft_strrev(char *str)
{
	int i;
	int j;
	char tmp;
	
	i = 0;
	j = 0;
	while(str[j])
	{
		j++;
	}
	// printf("j: %d", j);
	j--;
	while(i < j)
	{
		tmp = str[i];
		str[i] = str[j];
		str[j] = tmp;
		
		i++;
		j--;
	}
	return (str);
}

/*int main()
{
	char str[] = "ola";   // cópia modificável

	printf("\n %s", ft_strrev(str));
	return (0);
}
