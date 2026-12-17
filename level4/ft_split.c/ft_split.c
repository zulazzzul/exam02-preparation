#include <stdlib.h>

char **ft_split(char *str) 
{
	int i; // str[i]
	int w; // words[w]
	int iw; 
	char **words = malloc(sizeof(char *) *1001); // 1001 pq conta com o nulo
	
	i = 0;
	w = 0;
	while(str[i])
	{
		if(str[i] <= ' ')
		{
			i++;
		}
		else
		{
			words[w] = malloc(1001);
			iw = 0;
			while(str[i] > ' ')
			{
				word[w][iw] = str[i];
				i++;
				iw++;
			}
			word[w][iw] = '\0';
			w++;
		}
	}
	word[w] = NULL;
	return(words);
}

