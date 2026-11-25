#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int ac, char **av)
{
    int num1;
    int num2;
    int result;

    if (ac != 4)
    {
        printf("\n");
        return (0);
    }

    num1 = atoi(av[1]);
    num2 = atoi(av[3]);
    result = 0;

    if(av[2][0] == '+')
    {
        result = num1 + num2;
    }
    else if(av[2][0] == '-')
    {
        result = num1 - num2;
    }
    else if(av[2][0] == '*')
    {
        result = num1 * num2;
    }
    else if(av[2][0] == '/')
    {
        result = num1 / num2;
    }
    else if(av[2][0] == '%')
    {
        result = num1 % num2;
    }
    printf("%d\n", result);
    return (0);
}
