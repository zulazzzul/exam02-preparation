/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aff_first_param.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 20:08:36 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/09/21 21:22:20 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	// se a CONTAGEM de argumentos for maior
	// do que 1 (o nome do programa e sempre o
	// primeiro argumento), executa o bloco de
	// codigo que esta entre { }
	if (argc > 1)
	{
		// enquanto o carargcter na POSICAO "i"
		// do argumento na POSICAO "1" for
		// valido (ou seja, diferente de 0)
		// executa o bloco entre { }
		int i = 0;
		while(argv[1][i])
		{
			// escreve o carargcter na pos. "i"
			// do argumento na posicao 1, no
			// terminal
			write(1, &argv[1][i], 1);
			i++; // aumenta o valor do "i"
		}
	}
	// escreve sempre o caracter '\n' (porque
	// esta fora do bloco { } do "if")
	write(1, "\n", 1);
}
