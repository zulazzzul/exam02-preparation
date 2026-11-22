#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    int a;
    int b;
    int res = 0;

    if (argc != 4)  // If NOT 3 params, print newline and exit
    {
        printf("\n");
        return (0);
    }
    // Convert 1st and 3rd strings to int `a` and `b`
    a = atoi(argv[1]);
    b = atoi(argv[3]);
    // Check the 2nd string's only character and compare to each symbol
    if (argv[2][0] == '+') // Note: position [1] would be the '\0'
    {
        res = a + b;    // Do the operation and save it in `res`
    }
    else if (argv[2][0] == '-')
    {
        res = a - b;
    }
    else if (argv[2][0] == '*')
    {
        res = a * b;
    }
    else if (argv[2][0] == '/')
    {
        res = a / b;
    }
    else if (argv[2][0] == '%')
    {
        res = a % b;
    }
    printf("%d\n", res); // Print result followed by newline
    return (0);
}
