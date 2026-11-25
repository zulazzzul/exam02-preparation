#include <stdio.h>
char    *ft_strrev(char *str)
{
    int i;
    int j;
    char tmp;

    i = 0;
    j = 0;
    while (str[j] != '\0')
    {
        j++;
    }
    j--;
    while(i < j)
    {
        tmp = str[i];
        str[i] = str[j];
        str[j] = tmp;
        i++;
        j--;
    }
    return(str);
}

/* int main(void)
{
    char    s1[] = "hello";
    char    s2[] = "abcd";
    char    s3[] = "a";
    char    s4[] = "";

    printf("[%s]\n", ft_strrev(s1));
    printf("[%s]\n", ft_strrev(s2));
    printf("[%s]\n", ft_strrev(s3));
    printf("[%s]\n", ft_strrev(s4));
    return(0);
}
*\
