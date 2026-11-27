#include <unistd.h>
int main(int ac, char **av)
{
	int i = 0; // contador para av[1]
	int j = 0; // contador para av[2]

	if(ac != 3)
	{
		write(1, "\n", 1);
		return(0);
	}
	
	// percorrer a av[2] 
	// mantendo a posicao j dos caracteres em av[2]
	// write av[1] seguido de \n

	while(av[1][i] != '\0' && av[2][j] != '\0')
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
		while(av[1][i] != '\0')
		{
			write(1,&av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return(0);
}
