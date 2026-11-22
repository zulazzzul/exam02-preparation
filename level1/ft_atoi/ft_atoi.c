int ft_atoi(const char *str)
{
    int i;
    int sign;
    int n;

    i = 0;
    sign = 1;
    n = 0;

    while(str[i]== ' ' || (str[i] >= 9 && str[i] <= 13))
    {
        i++;
    }
    if (str[i] == '-')
    {
        sign = -1;
    }
    if(str[i] == '-' || str[i] == '+')
    {
        i++;
    }
    while(str[i] >= '0' && str[i] <= '9')
    {
        n = n * 10 + (str[i] - '0');
        i++;
    }
    return (n * sign);
}

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("%d %d\n", ft_atoi("  -42abc"), atoi("  -42abc"));
    printf("%d %d\n", ft_atoi("+-5"), atoi("+-5"));
    return(0);
}

