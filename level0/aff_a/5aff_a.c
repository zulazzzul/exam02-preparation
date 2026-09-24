/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   5aff_a.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 19:09:17 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/09/23 19:41:04 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// recebe uma string 
// mostra o primeiro caractere 'a' seguido de \n
// se nao tiver 'a', mostra um \n
// se o numero de parametros nao for 1, mostra um /n
// igual ou acima de 2 mostra uma nova linha

#include <unistd.h>
int main(int ac, char **argv)
{
	int i;

	if(ac == 2)
	{
		i = 0;
		while(argv[1][i] != '\0')
		{
			if (argv[1][i] == 'a')
			{
				write(1, "a", 1);
				break;
			}
			i++
		}
	}
	write(1, "\n", 1);
	return(0);
}

