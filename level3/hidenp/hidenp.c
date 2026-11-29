#include <unistd.h>
int main (int ac, char **av)
{
	int i = 0;
	int j = 0;

	if(ac != 3)
	{
		write(1, "\n", 1);
		i++;
	}

	while(av[1][i] && av[2][j])
	{
		if(av[1][i] == av[2][j])
		{
			i++;
		}
		j++;
	}
	
	// Se tivermos encontrado todos os caracteres da primeira string,
	// entao chegamos ao caracter nulo que marca o fim da string
	if(av[1][i] == '\0')
	{
		write(1, "1\n",2);
	}
	else
	{	
		write(1, "0\n", 2);
	}
	return(0);
}
