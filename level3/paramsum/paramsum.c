#include <unistd.h>

int main(int ac, char **av) // av e ac sao variaveis, o nome pode mudar
{
	int i = 0;
	while (av[i])
		i++;
	i--;  // volta pradentro porque um nao conta (./ aka nome do programa)
	char = '0' + i; // converte para numero
	write(1, &c, 1);
	write(1, "\n", 1);
	return(0);
}
