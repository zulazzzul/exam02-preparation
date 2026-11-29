/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   aff_last_param.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:39:05 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/11/09 14:09:54 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
int main(int argc, char **argv)
{
    int i;
    i = 0;

    if(argc < 2)
    {
        write(1,"\n",1);
        return(0);
    }

    while(argv[argc -1][i] != '\0')
    {
        write(1, &argv[argc - 1][i],1);
        i++;
    }
    write(1,"\n",1);
    return(0);
}
