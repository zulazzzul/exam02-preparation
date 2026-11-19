#include <unistd.h>
int main(int argc, char **argv)
{
    int i;

    i = 0;

    if(argc != 2)
    {
        write(1, "\n", 1);
        return(0);
    }

    while(argv[1][i] != '\0')
    {
        if(argv[1][i] = 'z')
        {
            write(1, "m", 1);

        }


// a  b  c  d  e  f  g  h  i  j  k  l  m  n  o  p  q  r  s  t  u  v  w  x  y  z
// 1  2  3  4  5  6  7  8  9  10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26
