#include <stdio.h>

char *ft_strpbrk(const char *s1, const char *s2)
{
	int i;
	int j;
	
	i = 0;
	while(s1[i]) // percorre cada caractere da primeira string
	{
		j = 0; // poe o jota no inicio da segunda string
		while(s2[j]) // percorre cada caractere da segunda string
		{
			if(s1[i] == s2[j])
			{
				return((char *)&s1[i]);
			}
			j++;
		}
		i++;
	}
	return(0);
}

/*
int main()
{
	printf("ft_strpbrk: %s\n", ft_strpbrk("hello world", "ow"));
	printf("strpbrk: %s\n", ft_strpbrk("hello world", "ow"));
	if (ft_strpbrk("hello", "xyz")== 0)
	{
		printf("ft_strpbrk with no  match: NULL\n");
	}
	return(0);
}

