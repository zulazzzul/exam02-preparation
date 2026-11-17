/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strcpy.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:45:14 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/17 16:55:07 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
char *ft_strcpy(char *dests1, const char *srcs2)
{
    char i;
    i = 0;

    while(dests1[i] = '\0')
    {
        dests1[i] = srcs2[i];
        i++;
    }
    dests1[i] = '\0';
    return  dests1;
}
