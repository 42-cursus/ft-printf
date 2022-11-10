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
#include <stdio.h>
#include <string.h>

void	*ft_memchr(const void *s, int c, size_t n)
{
	int	i;

	i = 0;
	while (((char *)s)[i] && i < n)
	{
		if (((char *)s)[i] == (unsigned char)c)
			return (&((char *)s)[i]);
		i++;
	}
	return (NULL);
}

int	main ()
{
	char	chr = 'i';
	char	string[] = "qwertyuiop";
	size_t	n = 10;

	printf("\nReal:\n\treturn\t= %s\n", memchr(string, chr, n));
	printf("\nMine:\n\treturn\t= %s", ft_memchr(string, chr, n));
	return (0);
}
