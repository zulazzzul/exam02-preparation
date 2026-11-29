#include <unistd.h>
int main (int ac, char **av)
{
    int i;
    int j;
    int k;

    i = 0;
    if (ac != 3)
    {
        write(1, "\n",1);
        return(0);
    }

    while(av[1][i])
    {
        j = 0;
        while (j < i && av[1][j] != av[1][i])
        {
            j++;
        }
        if (j == i)
        {
            k = 0;
            while(av[2][k] && av[2][k] != av[1][i])
            {
                k++;
            }
            if(av[2][k])
            {
                write(1, &av[1][i], 1);
            }
        }
        i++;
    }
    write(1, "\n", 1);
    return(0);
}

