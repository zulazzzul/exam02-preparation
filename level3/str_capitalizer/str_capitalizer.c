#include <unistd.h>
{
	int i; // itera pelos argumentos
	int j; // itera porcada caractere de cara argumento
	
	if(ac == 1)
	{
		write(1, "\n", 1);
		return(0);
	}
	
	i = 0;
	while(av[i])
	{
		j = 0;
		while(av[i][j])
		{
			while(av[i][j] && av[i][j] <= ' ')
			{
				write(1, &av[i][j], 1);
				j++;
			}
			if(av[i][j] > ' ')
			{
				if(av[i][j] >= 'a' && av[i][j]<= 'z')
				{
					av[i][j] -= 32;
				}
				write(1, &av[i][j], 1);
				j++;
				
			}
			
		}
		
	}
}
