/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/24 17:57:04 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/09/24 20:42:13 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	is_sep(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

static int wordlen(char *s)
{
	int n = 0;

	while (s[n] && !is_sep(s[n]))
		n++;
	return (n);
}

static int	count_words(char *s)
{
	int i = 0, n = 0;

	while (s[i])
	{ 
		while (is_sep(s[i]))
			i++;
		if (s[i])
		{
			n++;
			while (s[i] && !is_sep(s[i]))
				i++;
		}
	}
	return(n);
}

char **ft_split(char *str)
{
	write1, "olaaaa\n", 7);
	int		nw = count_words(str);
	char	**arr = malloc((nw + 1) * sizeof(char *));
	int		i = 0, w = 0, len, j;

	if (!arr)
		return (NULL);
	while (w < nw)
	{
		while (is_sep(str[1]))
			i++;
		len = wordlen(&str[i]);
		arr[w] = malloc(len + 1);
		j = 0;
		while (j < len)
		{
			arr[w][j] = str[i + j];
			j++;
		}
		arr[w][j] = '\0';
		i +=len;
		w++;
	}
	arr[w] = NULL;
	return (arr);
}

