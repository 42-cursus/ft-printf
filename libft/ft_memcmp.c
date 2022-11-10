/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:59:39 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:59:40 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>


int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}
// compare byte s1 and s2
// strings are assumed to be n byte long
// returns
//		0 if identical
//		difference and treats bytes as unsigned char
//		0 if string is 0 length
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (ft_isascii(((unsigned char*)s1)[i]) && ft_isascii(((unsigned char*)s2)[i]) && i < n)
	{
		printf("\ns1[%zu] = %c\t", i, ((char*)s1)[i]);
		printf("s2[%zu] = %c\n", i, ((char *)s2)[i]);
		if (((char*)s1)[i] != ((char*)s2)[i])
			return (((char*)s1)[i] - ((char*)s2)[i]);
		i++;
	}
	printf("\nits lonely here");
	return (((char*)s1)[i] - ((char*)s2)[i]);
	//return (0); // FIX
}

int	main ()
{
	char    s1[] = "468\0464";
	char    s2[] = "4683465789";
	int		n = 4;

	printf("\nReal:\n\treturn \t= %d\n", memcmp(s1, s2, n));
	printf("\nMine:\n\treturn \t= %d", ft_memcmp(s1, s2, n));
	return (0);
}
