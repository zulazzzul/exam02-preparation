// 4 variaveis int sendo que sign recebe 1 e o resto recebe 0
// condicional de sinal negativo
// ciclo while gigante com a verificacao etre caractere numerico e alfabetico a e f minusculo/maiusculo
// o digito dessas condicionais recebe a distancia de str[i] - '0'
// verificacao para ao digito n ser maior que a sua base, ou seja, digit > str_base - 1 e break
// retorna o mesmo do atoi (result *sign)

#include <stdio.h>
	
int ft_atoi_base( const char *str, int str_base)
{
	int i;
	int sign = 1;
	int result = 0;
	int digit = 0;
	
	i = 0;
	if(str[i] == '-')
	{	
		sign = -1;
		i++;
	}
	
	while(str[i])
	{
		if( str[i] >= '0' && str[i] <= '9' )
			digit = str[i] - '0';
		
		else if(str[i] >= 'a' && str[i] <= 'f')
			digit = str[i] - 'a' + 10;
		else if(str[i] >= 'A' && str[i] <= 'F')
			digit = str[i] - 'A' + 10;
		else
			break;
		
		if(digit > str_base -1)
		{	
			break;
			
		}
		
		result = (result * str_base) + digit;
		i++;
	}
	return(result * sign);
}

int main()
{
	
	int res = ft_atoi_base("-24", 10);
	printf("%d\n", res);
	

}
