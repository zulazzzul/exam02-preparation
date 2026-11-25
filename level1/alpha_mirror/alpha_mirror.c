/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 18:41:47 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/25 19:44:13 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc,char **argv)
{
    int i;
    i = 0;

    if(argc != 2)
    {
        write(1, "\n", 1);
        return(0);
    }

    while(argv[1][i])
    {
        if(argv[1][i] >= 'a' && argv[1][i] <= 'z')
        {
            argv[1][i] = 'z' - (argv[1][i] - 'a');
        }
        else if(argv[1][i] >= 'A' && argv[1][i] <= 'Z')
        {
            argv[1][i] = 'Z' -(argv[1][i] - 'A');
        }
        write(1, &argv[1][i], 1);
        i++;
    }
    write(1, "\n", 1);
    return(0);
}
// A B C D E F G H I J K L M N O P Q R S T U V W X Y Z
