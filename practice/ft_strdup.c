#include <stdio.h>
#include <stdlib.h>

char *ft_strdup(char *src)
{
	int i;
	char *dest;
	
	i = 0;
	while(src[i])
	{
		i++;
	}
	dest = (malloc(i + 1));
	if(dest == NULL)
	{
		return(NULL);
	}
	i = 0;
	while(src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return(dest);
	
}

/*
int main()
{
	char *src = "ola mundo";
	char *result = ft_strdup(src);
	
	printf("%s", result);
	return(0);
}
	
