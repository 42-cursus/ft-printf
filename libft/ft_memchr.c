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
	int	i;

	i = 0;
	while (ft_isascii(((char *)s)[i]) && i < n)
	{
		if (((char *)s)[i] == (unsigned char)c)
			return (&((char *)s)[i]);
		i++;
	}
	return (NULL);
}

//int	main ()
//{
//	char	chr = 'i';
//	char	string[] = "qwer\0tyuiop";
//	size_t	n = 10;

//	printf("\nReal:\n\treturn\t= %s\n", memchr(string, chr, n));
//	printf("\nMine:\n\treturn\t= %s", ft_memchr(string, chr, n));
//	return (0);
//}

ft_memchr
