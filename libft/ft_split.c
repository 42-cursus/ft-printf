/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/15 10:17:41 by croy              #+#    #+#             */
/*   Updated: 2022/11/19 15:10:18 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
		free(tab[i++]);
	free(tab);
}

static int	count_lines(char const *str, char c)
{
	int i;
	int lines;

	i = 0;
	lines = 0;
	while (str[i])
	{
		if (str[i] != c && (str[i + 1] == c || !str[i + 1]))
			lines++;
		i++;
	}
	return (lines);
}

static char	*count_char(char *s1, char c)
{
	int		i;
	int		len;
	char	*dst;

	i = 0;
	len = 0;
	while (s1[len] && s1[len] != c)
		len++;
	dst = malloc(sizeof(char) * (len + 1));
	if (!dst)
		return (NULL);
	while (i < len)
	{
		dst[i] = s1[i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

// Get
static void	set_string(char **tab, char *str, char c)
{
	int	i;
	int	was_sep;
	int	lines;

	i = 0;
	was_sep = 1;
	lines = 0;
	while (str[i])
	{
		//if (str[i] != c && (str[i + 1] != c || !str[i + 1]))
		if (str[i] != c && was_sep)
		{
			tab[lines] = count_char(str + i, c);
			if (!tab[lines])
				return (free_tab(tab));
			lines++;
		}
		was_sep = (str[i] == c);
		i++;
	}
}

/**
 * @brief allocates a memory area and returns an array of strings
 * obtained by splitting 's' using the character 'c' as a delimiter.
 * array ends with NULL pointer
 *
 * @param s string to split
 * @param c delimiter character
 * @return char** array of new strings resulting from the split,
 * NULL if allocation fails
 */
char	**ft_split(char const *s, char c)
{
	int		lines;
	char	**tab;

	if (!s)
		return (NULL);
	lines = count_lines(s, c);
	tab = malloc(sizeof(char *) * (lines + 1));
	if (!tab)
		return (NULL);
	set_string(tab, (char *)s, c);
	if (tab)
		tab[lines] = NULL;
	return (tab);
}

//#include <stdio.h>
//int main()
//{
//	printf("\nft_split :\n");
//    char *str = "    split   this for    me ";
//    char charset = ' ';
//    char **all_words = ft_split(str, charset);
//    int index = 0;
//    while (all_words[index])
//    {
//        printf("%s\n",all_words[index]);
//        index++;
//    }
//}
