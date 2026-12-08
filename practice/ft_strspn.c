#include <stdio.h>

size_t ft_strspn(const char *s, const char *accept)
{
    size_t i;
    size_t j;

    i = 0;
    while(s[i])
    {
        j = 0;
        while (accept[j] && accept[j] != s[i])
        {
            j++;

        }
        if(accept[j] == '\0')
        {
            return(i);
        }
        i++;
    }
    return(i);
}

int	main(void)
{
	char	*s = "Nicole";
	char	*accept = "Nic";
	int	i = 0;
	
	i = ft_strspn(s, accept);
	printf("Valor = %d", i);
	
	return (0);
}
