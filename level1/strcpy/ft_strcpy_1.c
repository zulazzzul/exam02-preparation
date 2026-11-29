# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
/*   ft_strcpy_1.c                                      :+:      :+:    :+:   */
#                                                     +:+ +:+         +:+      #
#    By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/17 20:33:56 by nd-abreu          #+#    #+#              #
/*   Updated: 2026/11/17 20:48:33 by nd-abreu         ###   ########.fr       */
#                                                                              #
# **************************************************************************** #

#include <unistd.h>

char *ft_strcpy_1(char *dest, char const *src)
{
    int i;
    i = 0;

    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i]= '\0';
    return (dest);
}
