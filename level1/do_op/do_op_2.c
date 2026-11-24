#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    int a;
    int b;
    int res = 0;

    if (argc != 4)
    {
        printf("\n");
        return (0);
    }
    a = atoi(argv[1]);
    b = (argv[3]);

    if (argv[2][0]== '+')
    {
        res = a + b;
    }
    else if(argv[2][0] == '*')
    {
        res = a * b;
    }
    else if(argv[2][0] == '/')
    {
        res = a / b;
    }
    else if(argv[2][0] == '%')
    {
        res = a % b;
    }
    print("%d\n", res)
    return(0);
}
