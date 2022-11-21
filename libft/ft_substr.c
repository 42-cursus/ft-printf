/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 13:29:17 by croy              #+#    #+#             */
/*   Updated: 2022/11/12 13:29:18 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief allocates a memory area and
 * returns a string starting form index 'start' with a max length 'len'
 *
 * @param s string to copy from
 * @param start index (starting with 0) to copy from
 * @param len character to copy into dst
 * @return char* dst where len character starting from start is copied from src
 */
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*dest;

	i = 0;
	if (!s)
		return (NULL);
	if (len > ft_strlen(s))
		len = ft_strlen(s);
	//else
	//{
	//	while (s && s[start + len])
	//		len++;
	//}

	dest = malloc(sizeof(char) * len + 1);
	if (!dest)
		return (NULL);
	while (start < ft_strlen(s) && i < len && s[start + i])
	{
		dest[i] = s[i + start];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	int		size;

	if (!s)
		return (NULL);
	size = 0;
	if (start < ft_strlen(s))
		s = s + start;
	else
		s = s + ft_strlen(s);
	while (*s++ && len--)
		size++;
	s = s - size - 1;
	res = ft_calloc(size + 1, sizeof(char));
	if (!res)
		return (NULL);
	ft_strlcpy(res, s, size + 1);
	return (res);
}
