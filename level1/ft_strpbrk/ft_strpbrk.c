char *ft_strpbrk(const char *s1, const char *s2)
{
    int i;
    int j;

    i = 0;
    while(s1[i] != '\0')
    {
        j = 0;
        while(s2[j] != '\0')
        {
            if(s1[i] == s2[j])
            {
                return ((char *)&s1[i]);
            }
            j++;
        }
        i++;
    }
    return (0);
}

#include <stdio.h>
#include <string.h>

/*int main(void)
{
    printf("ft_strpbrk: %s\n", ft_strpbrk("hello world", "ow"));
    printf("strpbrk:    %s\n", strpbrk("hello world", "ow"));
    if (ft_strpbrk("hello","xyz") == 0)
    {
        printf("ft_strpbrk with no match: NULL\n");
    }
    return(0);
}
*/
