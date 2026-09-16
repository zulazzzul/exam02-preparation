/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aff_a.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 21:00:32 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/09/16 22:00:39 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

// #1 - function or program?
// #2 - o q e q querem q eu faca

// 1 - programa q recebe uma string -- OK
// 2 - mostra o primeiro caracter 'a' q encontra na string q recebe, seguido de um '\n'
// 3 - se n tiver um caracter 'a', o programa mostra um '\n' na mesma
// 4 - se o numero de parametros nao for 1, mostra um '\n' na mesma

// | ./aff_a | ola        | --> argc = 2 ; argv = { {"./aff_a"}, {"ola"}, {\0} }
// |    nome | parametros |
// |     argumentos       |
int	main(int argc, char **argv)
{
	int	i;

	// - percorrer a string a procura de um 'a'
		// [o][l][a][\0]
	
	i = 0;
	while (argv[1][i] != 'a' || argv[1][i])
	{
		i++;
	}

	// - se encontrar um 'a', mostrar um 'a', seguido de uma '\n'
	// - se n encontrar um 'a', mostrar uma '\n'
	// - se o numero de parametros nao for 1, mostrar '\n'
}
