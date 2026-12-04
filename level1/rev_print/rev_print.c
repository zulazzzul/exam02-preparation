#include <unistd.h>

int main(int ac, char **av)
{
    int i; // av[1][i]

    if (ac != 2)
    {
        write(1, "\n", 1);
        return(0);
    }

    i = 0;
    while (av[1][i]) // Vai ate ao '\0' (termina fora da string)
    {
        i++;
    }
    i--; // Salta do '\0' de volta para o ultimo caracter valido da string

    // Percorre a string para tras ate ao i=0 (1a posicao da string)
    while (i >= 0)
    {
        write(1, &av[1][i], 1); // Escreve cada caracter em ordem reversa
        i--; // Anda para tras
    }
    write(1, "\n", 1);
    return (0);
}
// ./rev_print "Nini" --> iniN
