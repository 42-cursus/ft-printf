/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thmeyer <thmeyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/15 10:03:24 by thmeyer           #+#    #+#             */
/*   Updated: 2022/11/17 16:18:00 by thmeyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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
static int	ft_count_words(char const *s, char c)
{
	int	i;
	int	is_prev_sep;
	int	count;

	i = 0;
	is_prev_sep = 1;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && is_prev_sep)
			count++;
		is_prev_sep = (s[i] == c);
		i++;
	}
	return (count);
}

static char	**ft_free(char **s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		free(s[i]);
		i++;
	}
	free(s[i]);
	return (NULL);
}

static char	*get_word(char *s1, char c)
{
	int		len;
	int		i;
	char	*dest;

	len = 0;
	while (s1[len] && s1[len] != c)
		len++;
	dest = (char *)malloc((len + 1) * sizeof(char));
	if (!dest)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dest[i] = s1[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

static void	set_words(char **split, char *s, char c)
{
	int	i;
	int is_prev_sep;
	int	count;

	i = 0;
	is_prev_sep = 1;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && is_prev_sep)
		{
			split[count] = get_word(s + i, c);
			if (!split[count])
			{
				ft_free(split);
				return ;
			}
			count++;
		}
		is_prev_sep = (s[i] == c);
		i++;
	}
}

char	**ft_split(char const *s, char c)
{
	int		word_count;
	char	**split;

	word_count = ft_count_words(s, c);
	if (!s)
		return (NULL);
	split = malloc(sizeof(char *) * (word_count + 1));
	if (!split)
		return (NULL);
	set_words(split, (char *)s, c);
	if (split)
		split[word_count] = NULL;
	return (split);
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
