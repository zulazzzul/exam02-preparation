/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aff_last_param.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 21:20:35 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/09/22 22:56:59 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unist.h>

// escreve um programa
// o programa recebe uma string 
// mostra o ultimo parametro seguido de uma nova linha
// se o numero de parametros for menos que 1, ou seja 1 argumento (o nome do proprio programa) ou argc < 2, mostra \n

int main(int ac, char **argv)
{
	int i;
	
	i = 0;

	if(ac > 1)
	{
		while(argv[ac - 1][i] == '\0')
}
