/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/15 10:17:41 by croy              #+#    #+#             */
/*   Updated: 2022/11/15 10:17:41 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int count_lines(char const *s, char c)
{
	int		i;
	int		lines;
	char	*dst;

	i = 0;
	lines = 1;
	dst = ft_strtrim(s, &c);
	while (dst[i])
	{
		if (s[i] != c && s[i + 1] == c)
			lines++;
		i++;
	}
	return (lines);
}

/**
 * @brief allocates a memory area and returns an array of strings obtained by splitting 's' using the character 'c' as a delimiter. array ends with NULL pointer
 *
 * @param s string to split
 * @param c delimiter character
 * @return char** array of new strings resulting from the split, NULL if allocation fails
 */
char **ft_split(char const *s, char c)
{
	int		i;
	int		j;
	int		k;
	char	**tab;
	int		lines;

	i = 0;
	j = 0;
	k = 0;
	lines = count_lines(s, c);
	tab = malloc(sizeof(char *) * (lines + 1));
	if (!tab)
		return (NULL);
	while (s[i])
	{
		if (s[i] != c)
		{
			tab[j][k] = s[i];
			k++;
			//i++;
		}
		else
		{
			k = 0;
			if (s[i + 1] != c)
				j++;
		}
		i++;
	}
	tab[j][k] = 0;
	return (tab);
}

int main(void)
{
	char	*string = "       split       this for   me  !";
	char	splitter = ' ';
	//char	**result = ft_split(string, splitter);
	int		lines = count_lines(string, splitter);
	//char	**expected = ((char*[6]){"split", "this", "for", "me", "!", NULL});

	printf("\nCount lines\n\treturn = %d", lines);
	//printf("\nResult = %s", result);
	return (0);
}
