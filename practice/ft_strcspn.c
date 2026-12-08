#include <stdio.h>

size_t  ft_strcspn(const char *s, const char *reject)
{
    size_t i;
    size_t j;

    i = 0;
    while (s[i])
    {
        j = 0;
        while(reject[j])
        {
            if(s[i] == reject[j])
            {
                return (i);
            }
            j++;
        }
        i++;
    }
    return(i);
}

/*
int	main(void)
{
	char	*s = "Nicole oo c k";
	char 	*reject = "xock";
	int	i = 0;
	
	i = ft_strcspn(s, reject);
	printf("valor = %d", i);
	return (0);
}
