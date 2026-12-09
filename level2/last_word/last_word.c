#include <unistd.h>
int main(int ac, char **av)
{
    int i = 0;

    if(ac != 2)
    {
        write(1, "\n", 1);
        return(0);
    }

    // 1. Anda ate ao fim da string (termina no NULL)
    while (av[1][i])
    {
        i++;
    }
    i--; // volta para dentro da string

    // 2. Recua os espacos em branco do final
    //    -> para encontrar o final da ultima palavra
    while(i >= 0 && av[1][i] <= ' ')
    {
        i--;
    }

    // 3. Recua pela palavra ate sair dela
    //    -> para encontrar o inicio da palavra
    while (i >= 0 && av[1][i] > ' ')
    {
        i--;
    }
    i++; // salta de volta para o 1o caracter da palavra

    // 4. Imprime cada caracter da palavra
    while (av[1][i] > ' ')
    {
        write(1, &av[1][i], 1);
        i++;
    }
    write(1, "\n", 1);
    return(0);
}
