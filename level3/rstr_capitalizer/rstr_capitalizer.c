#include <unistd.h>
{
	int i; // itera por av[i]
	int j; // itera por cada caractere de cada argumento av[i][j]
	
	//o que o programa entende como palavra:(av[i][j] > ' ')

	if(ac ==1)
	{
		write(1, "\n", 1);
		return(0);
	}
	
	i = 1;			// start at arg 1
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j + 1] > ' ')
			{
				if (av[i][j] >= 'A' & av[i][j] <= 'Z')
					av[i][j] += 32;
			}
			else
			{
				if (av[i][j] >= 'a' && av[i][j] <= 'z')
					av[i][j] -= 32;
			}
			
			write (1, &av[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
