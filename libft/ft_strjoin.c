/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 14:33:11 by croy              #+#    #+#             */
/*   Updated: 2022/11/12 14:33:12 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*@brief
@param dst
@param src
@param index
@return Index of the final character ('\0')*/

/**
 * @brief copies a string into another starting from index
 *
 * @param dst destination string
 * @param src source string to copy
 * @param index index of dst to start the copy from
 * @return int index after the copy (effectively the size of dst)
 */
int	cpy(char *dst, char *src, int index)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dst[index] = ((char *)src)[i];
		i++;
		index++;
	}
	return (index);
}

/**
 * @brief allocates and return a new string being s1 + s2
 *
 * @param s1 first string
 * @param s2 second string to add to s1
 * @return char* concatenated string of s1+s2 NULL if allocation fails
 */
char	*ft_strjoin(char const *s1, char const *s2)
{
	int		index;
	char	*dst;

	if (!s1 || !s2)
		return (NULL);
	dst = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!dst)
		return (NULL);
	index = cpy(dst, (char *)s1, 0);
	index = cpy(dst, (char *)s2, index);
	dst[index] = '\0';
	return (dst);
}

//int	main ()
//{
//	char const		*s1 = "lorem ipsum";
//	char const		*s2 = "dolor sit amet";

//	//printf("\nReal:\n\treturn \t= %s\n", substr(s1, s2));
//	printf("\nMine:\n\treturn \t= %s", ft_strjoin(s1, s2));
//	return (0);
//}
