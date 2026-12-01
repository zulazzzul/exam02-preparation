
// "0 1 2 3 4 5 6 7 8 9 ... A  B  C  D  E  F"
//  0 1 2 3 4 5 6 7 8 9 ... 10 11 12 13 14 15

int ft_atoi_base(const char *str, int str_base)
{
	int i;
	int sign = 1; // 1 = positive, -1 = negative
	int result = 0; // Holds the converted result
	int digit = 0; // Variable of type int to hold the converted value for each character of "str"
	
	i = 0; // Start in the first character
	if (str[i] == '-') // If first character is a '-' sign
	{
		sign = -1; // Set sign as negative
		i++; // Move to the next character
	}
 	while (str[i]) 
	{
		if (str[i] >= '0' && str[i] <= '9')
			digit = str[i] - '0';
		else if (str[i] >= 'a' && str[i] <= 'f')
			digit = str[i] - 'a' + 10;
		else if (str[i] >= 'A' && str[i] <= 'F')
			digit = str[i] - 'A' + 10;
		else // If the character is not valid
			break; // Exit the while loop
		if (digit >= str_base) // If the digit is too big to fit in the given base
			break; // Exit the while loop
		result = (result * str_base) + digit;
		i++;
	}
	return (result * sign); // Multiply by "sign" to convert to correct sign (positive or negative)
}
/*
// Tester: cc ft_atoi_base.c -o ft_atoi_base && ./ft_atoi_base
#include <stdio.h>

int main(void)
{
	printf("%d\n", ft_atoi_base("-1A", 16));
	printf("%d\n", ft_atoi_base("101", 2));
	printf("%d\n", ft_atoi_base("19", 8));
	return(0);
}
*/
