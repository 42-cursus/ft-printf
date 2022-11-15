/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:58:46 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:58:47 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief locate byte in string
 *
 * @param s string to search
 * @param c character to search
 * @param n search within n bytes
 * @return void* pointer to the byte located or	NULL is not found within n bytes
 */
void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	usc;

	i = 0;
	usc = c;
	while (ft_isascii(((unsigned char *)s)[i]) && i < n)
	{
		if (((char *)s)[i] == usc)
			return (&((char *)s)[i]);
		i++;
	}
	if (!usc)
		return (&((char *)s)[i]);
	return (NULL);
}

//#include <stdio.h>
//#include <string.h>
//int	main ()
//{
//	char	string[] = {-49, 49, 1, -1, 0, -2, 2};
//	char	chr = -1;
//	size_t	n = 7;

//	printf("\nReal:\n\treturn\t= %s\n", memchr(string, chr, n));
//	printf("\nMine:\n\treturn\t= %s", ft_memchr(string, chr, n));
//	return (0);
//}
