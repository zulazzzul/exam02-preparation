#include <stdio.h>

char *ft_strchr(const char *s, int c)
{
	int i = 0;
	
	while(s[i])
	{
		if(s[i] == (char)c)
		{
			return((char *)&s[i]);
		}
		i++;
	}
	{
	if((char)c == '\0')
		return((char *)&s[i]);
	}
	return(0);
}

/*int main()
{
char *line = "hello world!!!";

int c = 'o';

char *result = ft_strchr(line, c);

printf("%s", result);

}
