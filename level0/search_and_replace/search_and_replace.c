/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   search_and_replace.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:18:41 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/17 16:31:14 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    i = 0;

    if(argc != 4 || argv[2][1] != '\0' || argv[3][1] != '\0')
    {
        write(1, "\n", 1)
        return (0);
    }

    while(argv[1][i] != '\0)
    {
        if(argv[1][0] == argv[2][0])
        {
            write(1,&argv[3][0],1);
        }
        else
        {
            write(1,&argv[1][i],1);
        }
        i++;
    }
    write(1, "\n", 1)
    return(0);
}

