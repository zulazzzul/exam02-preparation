int max(int * tab, unsigned int len )
{
	unsigned int	i;
	int		result;

	if(len == 0)
	{
		return(0);
	}
	i = 1;
	result = tab[0];
	while (i < len)
	{
		if(tab[i] > result)
		{
			result = tab[i];
		}
		i++;
	}
	return (result);
)
	
	
	
/* #include <stdio.h>
int max(int *tab, unsigned int len);

int main(void)
{
	int a[] = {3,8,2,8,5};
	int b[] = {-7, -2, -9};
	int c[] = {42};
	
	printf("%d\n", max(a, 5));
 	printf("%d\n", max(b, 3));
	printf("%d\n", max(c, 1));
 	printf("%d\n", max(a, 0));
 	return (0);
 }
 *\
