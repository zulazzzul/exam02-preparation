/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aff_z.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 18:58:41 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/09/23 19:02:01 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//programa que recebe uma string
// mostra o caractere 'z' seguido de um \n
// o write e permitido

#include <unistd.h>
int main(void)
{
	write(1, "z\n", 2);
}
