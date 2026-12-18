#include <unistd.h>
#include <stdlib.h>

//programa
//recebe uma string
// mostra a string rodando uma palavra para a esquerda, ou seja, a primeira palavra se torna a ultima e as outras ficam na mesma ordem
// if ac ==1 escreve \n
char **ft












int main(int ac, char **av)
{
	int w;
	int iw;
	char **words;
	
	if(ac < 2)
	{
		write(1, "\n", 1);
		return(0);
	}
	
	words = ft_split(av[1]);
	
	w = 1;
	while(words[w])
	{
		iw = 0;
		while(words[w[iw])
		{
			write(1, &words[w][iw],1);
			iw++;
		}
		write(1, " ", 1);
		w++;
	}
	
	iw = 0; // n entendi muito
	while(words[0][iw])
	{
		write(1, &words[0][iw], 1);
		iw++;
	}
	write(1, "\n", 1);
	return(0);
}

