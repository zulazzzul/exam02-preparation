int ft_atoi( const char *str)
{
	int	i = 0; // itera pela string str[i]
	int 	sign = 1; // guarda o sinal e converte, no final, para o sinal do numero 
	int	res = 0; // resultado de a to i

	if (str[i] == '-')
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
		res = (res *10) + (str[i] - '0');
		i++;
	}
	return(res *sign);
}
