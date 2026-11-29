#include <unistd.h>

void putnbr(int n)
{
    char c;

    if(n > 9)
    {
        putnbr(n / 10);
        putnbr(n % 10);
    }
    else
    {
        c = '0' + n;
        write(1, &c, 1);
    }
}
