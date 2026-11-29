#include <unistd.h>
int main(int ac, char **av)
{
	int	i = 0;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	
	// Percorre a string ate ao final (enquanto n encontrar o caracter nulo)
	while (av[1][i])
	{
		i++;
	}
	i--; // Salta de novo para dentro da string (ou seja, recua do '\0')
	
	// Percorre os espacos em branco do final da string, se existirem
	// Termina se o "i" sair para fora da string (for menor do que 0)
	while (i >= 0 && (av[1][i] == ' ' || av[1][i] == '\t'))
	{
		i--;
	}
	
	// Percorre a palavra no sentido contrario ate encontrar um espaco em branco
	// ou sair fora da string ("i" menor do que 0)
	while (i >= 0 && av[1][i] != ' ' && av[1][i] != '\t')
	{
		i--;
	}
	i++; // Salta de novo para dentro da palavra (para o primeiro caracter dela)
	
	// Percorre a palavra e vai imprimindo cada caracter
	// Termina quando o caracter for nulo ou um espaco em branco
	while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
	{
		write(1, &av[1][i], 1);
		i++;
	}
	write(1, "\n", 1);
	return (0);
}
