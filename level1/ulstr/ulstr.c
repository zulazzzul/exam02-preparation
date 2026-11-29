/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:21:39 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/16 17:26:01 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    i = 0;

    if( argc != 2)
    {
        write(1, "\n", 1);
        return(0);
    }

    while(argv[1][i] != '\0')
    {
        if(argv[1][i] >= 'a' && argv[1][i] <= 'z')
        {
            argv[1][i] = argv[1][i] - 32;
        }
        else if(argv[1][i] >= 'A' && argv[1][i] <= 'Z')
        {
            argv[1][i] = argv[1][i] + 32;
        }
        write(1, &argv[1][i], 1);
        i++;
    }
    write(1,"\n",1);
    return(0);
}
