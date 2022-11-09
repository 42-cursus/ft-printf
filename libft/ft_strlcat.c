/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 14:59:46 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 14:59:48 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>

// appends src at the end of dst
// appends at most dstsize - 1
// src and dst must be null terminated
// cat and null terminate if byte free in dst > 0
// dstsize - 1 to

//	src + dest
//		dstsize - 1
//		appends at most dstsize - strlen(dst) - 1 characters

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	int	i;
	int src_size;
	int dst_size;

	src_size = 0;
	dst_size = 0;
	i = 0;
	while (src[src_size])
		src_size++;
	while (dst[dst_size])
		dst_size++;
	while (src[i] && i < dstsize - 1)
	{
		//dst[dstsize + i] = src[i];
		i++;
	}

	return (dstsize + src_size);
}


int	main ()
{
	char	src[] = "0123465789";
	char	dst_og[] = "qwertyuiop";
	char	dst_cp[] = "qwertyuiop";
	int		dstsize = 1;

	printf("\nReal:\n\tdst \t= %s\n\treturn \t= %lu\n", dst_og, strlcat(dst_og, src, dstsize));
	printf("\nMine:\n\tdst \t= %s\n\treturn \t= %lu", dst_cp, ft_strlcat(dst_cp, src, dstsize));
	return (0);
}


//unsigned	int	ft_strlcat(char *dest, char *src, unsigned int size)
//{
//	unsigned int	dest_size;
//	unsigned int	src_size;
//	unsigned int	i;

//	dest_size = 0;
//	src_size = 0;
//	while (dest[dest_size])
//		dest_size++;
//	while (src[src_size])
//		src_size++;
//	i = 0;
//	if (size < dest_size)
//		return (src_size + size);
//	while (dest_size + i < size - 1 && i < src_size)
//	{
//		dest[dest_size + i] = src[i];
//		i++;
//	}
//	dest[dest_size + i] = '\0';
//	return (dest_size + src_size);
//}
