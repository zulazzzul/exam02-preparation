#include <stdio.h>


char *ft_strchr(const char *s, int c)
{
	int i;
	
	i = 0;
	while(s[i]) // para  cada caracter da linha *s
	{
		if(s[i] == (char)c) // consefere se o caractere atual e igual ao int C
		{
			return((char *)&s[i]); // se sim, retorna aonde esta a ocorrencia
		}
		i++; // se nao, avanca a string para o proximo caractere
	}
	if((char )c == '\0') // se a string terminou..
	{
		return((char *)&s[i]); // retorna o caractere null
	}
	return(0);
}

/* int main (){

char *line = "hello world!!!";

int c = '\0'; // 'w' ou o numero ascii de w = 119

char *result = ft_strchr(line, c);

printf("%s", result);

return(0);

}
