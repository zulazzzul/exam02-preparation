/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:50:26 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/16 01:05:21 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    i = 0;


    if(argc != 2)
    {
        write(1,"\n",1);
        return(0);
    }

    while(argv[1][i] != '\0')
    {
        if(argv[1][i] >= 'a' && argv[1][i] <= 'm')
            argv[1][i] = argv[1][i] + 13;

        else if(argv[1][i]>= 'n' && argv[1][i] <= 'z')
            argv[1][i] = argv[1][i] - 13;

        else if(argv[1][i] >= 'A' && argv[1][i] <= 'M')
            argv[1][i] = argv[1][i] + 13;

        else if(argv[1][i] >= 'N' && argv[1][i] <= 'Z')
            argv[1][i] = argv[1][i] - 13;

        write(1,&argv[1][i], 1);
        i++;
    }
    write(1,"\n",1);
    return(0);
}
// ABCDEFGHIJKLMNOPQRSTUVWXYZ
