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
#include <stdio.h>

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*dest;
	int		size;

	size = 0;
	if (!s)
		return (NULL);
	printf("\n0 s = '%s'\t start = %u\tlen = %zu", s, start, len);
	if (start < ft_strlen(s))
	{
		s += start;
		printf("\n1 s = '%s'", s);
	}
	else
	{
		s += ft_strlen(s);
		printf("\n2 s = '%s'\tlen = %zu", s, len);
	}
	while (*s++ && len--)
	{
		size++;
		printf("\n3 s = '%s'\t size = %d\tlen = %zu", s, size, len);
	}
	s = s - size - 1;
	printf("\n4 s = '%s'", s);
	dest = ft_calloc(size + 1, sizeof(char));
	if (!dest)
		return (NULL);
	ft_strlcpy(dest, s, size + 1);
	return (dest);
}

int	main ()
{
	char const		*str = "quinoa";
	unsigned int	start = 3;
	size_t			len = 5;

	printf("\n\n\treturn \t= '%s'", ft_substr(str, start, len));
	return (0);
}
