/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 15:59:46 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/09 17:29:42 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    i = 0;

    if(argc != 2)
    {
        write(1, "\n", 1);
        return(0);
    }

    while(argv[1][i] !='\0' && (argv[1][i] == ' ' || argv[1][i] == '\t'))
    {
        i++;
    }

    while(argv[1][i] != ' ' && argv[1][i] != '\t' && argv[1][i] != '\0')
    {
        write(1, &argv[1][i], 1);
        i++;
    }
    write(1, "\n",1);
    return(0);
}

// ./first_word "    OLA!    adeus  "
