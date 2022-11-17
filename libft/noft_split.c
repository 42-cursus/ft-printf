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

//static int	count_char(const char *str, char c, int offset)
//{
//	int	i;
//	int	len;

//	i = 0;
//	len = 0;
//	while (str[i + offset] == c)
//		i++;
//	//printf("\n\tstr = '%s'", str);
//	printf("\nspaces = %d", i);
//	while (str[i + offset + len])
//	{
//		if (str[i + offset + len] != c)
//			len++;
//		else
//		{
//			printf("\nword is %d char long", len);
//			printf("\nstr[%d] = '%c'", i + len + offset, str[i + len + offset]);
//			ft_substr
//			return (len);
//		}
//	}
//	return (len);
//	//ft_sub
//}

static int	count_char(const char *str, char c, int offset)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (str[offset] == c) // remove spaces from the start
		offset++;
	//printf("\n\tstr = '%s'", str);

	printf("\nspaces = %d", i);
	while (str[offset + len]) // while the string is still  not empty
	{
		if (str[offset + len] != c) // if it is a character +1 char len
			len++;
		else
		{
			printf("\nword is %d char long", len);
			printf("\nstr[%d] = '%c'", len + offset, str[len + offset]);
			//ft_substr(str, offset, len);
			return (len + offset); // if a space return the length at end of the word
		}
	}
	return (len + offset);
	//ft_sub
}


static int	count_lines(char const *str, char c)
{
	int i;
	int len;
	int offset;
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
	// peut etre malloc ici
	// get words len for each line
	i = 0;
	len = 0;
	offset = 0;
	while (i < lines)
	{
		len = count_char(str, c, offset);
		offset += len;
		// malloc here
		printf("\nword length = %d", len);
		printf("\noffset = %d\n", offset);
		i++;
	}
	return (lines);
}

/**
 * @brief Frees the table
 *
 * @param tab table to free
 * @param lines number of lines to free
 */
//static void	free_tab(char **tab, int lines)
//{
//	while (lines)
//	{
//		free(tab[lines]);
//		lines--;
//	}
//	free(tab);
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
	int		lines;
	int		len;
	char	**tab;

	lines = count_lines(s, c); // count number of lines to malloc
	tab = malloc(sizeof(char *) * (lines + 1)); // malloc the table with extra line for null
	//count_char(dst, char c, 0);

	tab[i] = ft_substr(s, )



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
	char	*string = "  Cookies are not gud in  macadamia   but butt   ";
	char	splitter = ' ';
	//char	**result = ft_split(string, splitter);
	int		lines = count_lines(string, splitter);
	//char	**expected = ((char*[6]){"split", "this", "for", "me", "!", NULL});
//
	printf("\nCount lines\n\treturn = %d", lines);
	//printf("\nResult = %s", result);
	return (0);
}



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
