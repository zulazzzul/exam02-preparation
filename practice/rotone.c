#include <unistd.h>
int main(int ac, char **av)
{
	int i = 0; // para o av[1][i]
	
	if(ac != 2) // verificar o numero correto de argumentos
	{
		write(1, "\n", 1);
		return(0);
	}
	
	i = 0; // comeca na primeira posicao
	while(av[1][i]) // percorrer a string ate o \0 (final/nulo)
	{
		if( av[1][i] >= 'a' && av[1][i] <= 'y') 
		{
			av[1][i] = av[1][i] + 1;
			write(1, &av[1][i], 1);
		}
		else if(av[1][i] >= 'A' && av[1][i] <= 'Y')
		{
			av[1][i] = av[1][i] + 1;
			write(1, &av[1][i], 1);
		}
		
		if (av[1][i]== 'z')
		{
			write(1, "a", 1);
		}
		else if (av[1][i]== 'Z')
		{
			write(1, "A", 1);
		}
		i++;
	}
	write(1,"\n", 1);
	return(0);
}
	
// se estiver entre a e y o primeiro argumento recebe, na posicao em que esta, +1
// e printa-se oresultado na tela
// faz-se a verificacao entre a e y para maiusculas e minusculas,
// e as condicionais do z que vira A


