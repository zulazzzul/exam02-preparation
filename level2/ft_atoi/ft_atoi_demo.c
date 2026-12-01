// advance sign
// go through number characters and add each digit to the number

// "  -426" --> -426
int ft_atoi(const char *str) // recebe algo como "-42"
{
	int i = 0;
	int sign = 1; // sign is 1 if positive, -1 if negative
	int result = 0;

	// avanca enquanto str[i] for espaco em branco
	while(str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
	{
		i++;
	}
	// se str[i] for '-', muda o sign para -1 e avanca
	if(str[i] == '-')
	{
		sign = -1;
		i++;
	}
	// senao, se str[i] for '+' avanca so
	else if(str[i] == '+')
	{
		i++;
	}
	// percorrer enquanto str[i] for um numero --> str[i] entre '0' e '9'
	while(str[i] >= '0' && str[i] <= '9')
	{
		// multiplicar por 10 para abrir casa para o novo digito (q fica no lugar do 0)
		// ... e adicionar a distancia entre str[i] e o caracter '0'
		// ... --> igual ao resultero representado pelo caracter
		result = (result * 10) + (str[i] - '0');
		i++;
	}
	return (result * sign);
}
// '0' '1' '2' '3' '4' '5' '6' '7' '8' '9'
// 48  49  50  51  52  53  54  55  56  57
// str[i] - '0' --> distancia a q o caracter esta do 0 = resultero representado pelo caracter
