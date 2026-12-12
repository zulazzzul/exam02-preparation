
int ft_atoi(const char *str) // "-817"
{
	int i; // itera pela string
	int sign = 1; // marca o sinal
	int res; // vai guardar o resultado da conversao
	 
	i = 0; // comeca do inicio da string
	res = 0; // coeca em zero para abrir espaco para o resultado
	while(str[i] <= ' ') // enquanto encontrar espacos, avanca 
	{			// tambem podia ser escrito como str[i] <= 32  
		i++;	// 32 e o numero dec que representa o espaco na tabela ascii
	}
	if(str[i] == '-') // se a string encontra um sinal negativo
	{
		sign = -1; // marca avariavel como negativa, ou seja, -1
		i++; // avanca para a proxima posicao 
			// o if nunca repete, e um portao, passa-se sempre so uma vez 
	}
	else if(str[i] == '+') // se a string encontra um sinal positivo
	{			
		i++;		//avanca para o proximo caractere
	}
	while(str[i] >= '0' && str[i] <= '9') // enquanto o caractere atual da string  
	{					// estiver entre os caracteres 0 e 9
		res = (res * 10) + (str[i] - '0'); // multiplica-se o resultado atual por 10 para abrir
						   // um anova casa a direita(das unidades).
		i++;	// converte-se o caractere para o numero correspondente
			// encontrando a distancia em que ele esta do caractere zero,
	}		// ou seja, tambem podia ser (str[i] - 48), adicionando o numero ao resultado
				// o i++ avanca ate ao final da string
	return(res * sign);/// retorna o resultado (caractere ja convertido em int) multiplicado
}				// pelo sinal	
		
/* int main()
{
	char *str = "ola mundo"; // char que a funcao da
	int res = ft_atoi(str);	 // o int com o resultado que vai guardar a funcao
	
	printf("%d\n", res); // print f do numero decimal e da variavel resultado
	// printf("ft_atoi(\"%s\") -> %d\n", str, res);
}
*/

// ao multiplicares o numeros por 10  (base 10 ) abre-se uma casa na posicao das unidades(casa mais 
// a direita
