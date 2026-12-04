int ft_atoi(const char *str)
{
	int i = 0; // itera pela string
	int sign = 1; // guarda o sinal do numero para converter, no final, o numero p sinal certo
	int res = 0;
	
	if(str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if(str[i] == '+')
	{
		i++;	
	}

	while(str[i] >= '0' && str[i] <= '9')
	{
		res = (res * 10) + (str[i] - '0');
		i++;
	}
	return(res * sign:);
} 
