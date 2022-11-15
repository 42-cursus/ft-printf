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
 * @brief allocates a memory area and returns s1+s2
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
	dest = malloc(sizeof(char) * len + 1);
	if (!dest)
		return (NULL);
	while (s[start + i] && i < len && start < ft_strlen(s))
	{
		dest[i] = s[i + start];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

//#include <stdio.h>
//int	main ()
//{
//	char const		*str = "Je suis Michel";
//	unsigned int	start = 3;
//	size_t			len = 4;

//	char *result = ft_substr(NULL, 0, 12);
//	printf("\nReal:\n\treturn \t= %s\n", substr(str, start, len));
//	printf("\nMine:\n\treturn \t= %s", ft_substr(str, start, len));
//	printf("\n\tunit \t= %s", result);
//	return (0);
//}
