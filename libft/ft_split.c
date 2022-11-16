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

/// USE FREE
/// USE FREE
/// USE FREE
/// USE FREE
static int	count_lines(char const *str, char c)
{
	int i;
	int lines;

	i = 0;
	lines = 0;
	while (str[i])
	{
		if (str[i] != c && (str[i + 1] == c || !str[i + 1]))
		{
			lines++; // nouveau mot
		}
		i++;
	}
	return (lines);
}

//static int	count_lines(char const *str, char c)
//{
//	int		i;
//	int		j;
//	int		index;
//	int		lines;

//	i = 0;
//	j = 0;
//	lines = 1;
//	while (str[i])
//	{
//		if (str[i] != c && (str[i + 1] == c || !str[i + 1]))
//		{
//			dst[j] = malloc(sizeof(char) * (ft_strlen(dst) - i + 1));
//			lines++; // nouveau mot
//			dst[j] = ft_substr(dst, i, ft_strlen(dst) - i);

//		}
//		i++;
//	}
//	while (i < lines)
//	{
//		ft_substr(dst, )
//	}

//	return (lines);
//}

//static int	count_char(char *str, char c, int offset)
//{
//	int	len;

//	len = 0;
//	while (str[offset + len])
//	{
//		if (str[offset + len] != c)
//			len++;
//		//return (len);
//	}
//	return (len);
//}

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
	int		i;
	int		j;
	int		lines;
	int		len;
	char	*dst;
	char	**tab;

	i = 0;
	j = 0;
	dst = ft_strtrim(s, (const char *)&c); // remove separator on both sides
	lines = count_lines(dst, c); // count number of lines to malloc
	//count_char(dst, char c, 0);
	tab = malloc(sizeof(char *) * (lines)); // malloc the table

	len = 0;
	while (i < lines)
	{
		len = count_char(dst, c, len);
		dst[i] = malloc(sizeof(char) * (len + 1));
	}
}




//	if (!tab)
//		return (NULL);
//	while (s[i])
//	{
//		if (s[i] != c)
//		{
//			tab[j][len] = s[i];
//			len++;
//			//i++;
//		}
//		else
//		{
//			len = 0;
//			if (s[i + 1] != c)
//				j++;
//		}
//		i++;
//	}
//	tab[j][len] = 0;
//	return (tab);
//}

int	main(void)
{
	char	*string = "    miche non c pas le brasil ococo    chanel";
	char	splitter = ' ';
	//char	**result = ft_split(string, splitter);
	int		lines = count_lines(string, splitter);
	//char	**expected = ((char*[6]){"split", "this", "for", "me", "!", NULL});
//
	printf("\nCount lines\n\treturn = %d", lines);
	//printf("\nResult = %s", result);
	return (0);
}
//
//int main()
//{
    //char *str = "           J'aime les nouilles , mais je prefere le poney          Yes Daddy    ";
    //char charset = ' ';
    //char **all_words = ft_split(str, charset);
    //int index = 0;
    //while (all_words[index])
    //{
        //printf("%s\n",all_words[index]);
        //index++;
    //}
//
//}
//
