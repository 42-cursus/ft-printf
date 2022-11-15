/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/14 11:27:33 by croy              #+#    #+#             */
/*   Updated: 2022/11/14 11:27:34 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

int	is_in(char s1, char const *s2)
{
	int	i;

	i = 0;
	while (s2[i])
	{
		if (s1 == s2[i])
			return (1);
		i++;
	}
	return (0);
}

size_t	start_offset(char const *str, char const *trim)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (trim[i] && str[j])
	{
		if (trim[i] == str[j])
		{
			//printf("\nStart\n\ti = %d\tj = %d", i , j);
			//printf("\n\ttrim[%d] = %c\tstr[%d] = %c", i, trim[i], j, str[j]);
			i = 0;
			j++;
		}
		else
			i++;
	}
	//printf("\n\ni = %d\tj = %d", i , j);
	return (j);
}

size_t	end_offset(char const *str, char const *trim)
{
	int	i;
	int	j;

	i = 0;
	j = ft_strlen(str) - 1;
	//printf("\nEnd\ni = %d\tj = %d", i , j);
	while (trim[i])
	{
		if (trim[i] == str[j])
		{
			//printf("\nFound\n\ti = %d\tj = %d", i , j);
			//printf("\n\nFound\n\ttrim[%d] = '%c'\tstr[%d] = '%c'", i, trim[i], j, str[j]);
			i = 0;
			j--;
		}
		else
		{
			//printf("\nNot found\n\ttrim[%d] = %c\tstr[%d] = %c", i, trim[i], j, str[j]);
			//printf("\ntrim[%d] = %c not found skipping", i, trim[i]);
			i++;
		}
	}
	//printf("\n\ni = %d\tj (+1) = %d", i , j + 1);
	return (j + 1);
}

/**
 * @brief allocates a memory area and returns a copy of s1 without
 *  set characters from the start and end of the string
 * @param s1 string to trim
 * @param set characters to trim the s1
 * @return char* the trimmed string or NULL if allocation fails
 */
char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	char	*dst;
	int		dst_len;
	size_t	start_off;
	size_t	end_off;

	i = 0;
	if (!s1)
		return (NULL);
	start_off = start_offset(s1, set);
	if (start_off == ft_strlen(s1))
		return (ft_strdup(""));
	end_off = end_offset(s1, set);
	dst_len = end_off - start_off;
	dst = malloc(sizeof(char) * dst_len + 1);
	//printf("\n\nstart_offset = %zu\tend_offset = %zu", start_off, end_off);
	//printf("\ni = %d\tdst_len = %d", i, dst_len);
	if (!dst)
		return (NULL);
	while (i < dst_len && ft_strlen(set) < ft_strlen(s1))
	{
		dst[i] = s1[start_off + i];
		//printf("\ndest[%d] = %c", i, dst[i]);
		i++;
	}
	dst[i] = 0;
	return (dst);
}

//int main(void)
//{
//	char *string = NULL;
//	char *trim = " ";
//	char *dst;
//	//start_offset(string, trim);
//	//end_offset(string, trim);
//	dst = ft_strtrim(string, trim);
//	printf("\nft_strtrim\n\treturn = %s", dst);
//	return (0);
//}
