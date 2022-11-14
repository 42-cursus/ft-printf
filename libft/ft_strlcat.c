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

/* appends src at the end of dst
 appends at most dstsize - 1
 src and dst must be null terminated
 cat and null terminate if byte free in dst > 0
 dstsize - 1 to

	src + dest
		dstsize - 1
		appends at most dstsize - strlen(dst) - 1 characters*/

/**
 * @brief string concatenation of dst = dst+src. will NULL terminate unless dstsize=0 or dst > dstsize
 *
 * @param dst destination string
 * @param src string to add to dst
 * @param dstsize appends at most dstsize - strlen(dst) - 1
 * @return size_t total length of dst + src
 */
size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	int		src_size;
	int		dst_size;

	src_size = 0;
	dst_size = 0;
	i = 0;
	while (src[src_size])
		src_size++;
	while (dst[dst_size])
		dst_size++;
	while (src[i] && i < dstsize - 1)
	{
		dst[dstsize + i] = src[i];
		i++;
	}
	return (dstsize + src_size);
}
