#include <unistd.h>
int main(int ac, char **av)
{
	int i = 0; // marcador de posicao para av[1] (contador que n conta nada, so marca)
	int j = 0; // marcador de posicao para av[2] ( same shit )

	if(ac != 3)
	{
		write(1, "\n", 1);
		return(0);
	}

	// percorrer a av[2]
	// mantendo a posicao j dos caracteres em av[2]
	// write av[1] seguido de \n
	while(av[1][i] && av[2][j])
	{
		if(av[1][i] == av[2][j])
		{
			i++;
		}
		j++;
	}
	if (av[1][i] == '\0')
	{
		i = 0;
		while(av[1][i])
		{
			write(1, &av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return(0);
}


//definir os dois marcadores de posicao
//condicional da quantidade de argumentos
//enquanto as duas strings forem percorridas e nao chegarem ao nulo, a segunda string vai continuar avancando e a primeira so avanca se (if) receber da segunda string um caractere igual ao seu de origem.
// se a primeira string acabou de receber caracteres igaus aos seus de origem acaba o ciclo
// se a primeira string recebe  o '\0'
// escreve o endereco de av[1][0] no output e enquanto houver caracteres para escrever continua. 
// acabou, escreve o \n no fim e return (0)
 
