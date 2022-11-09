/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 13:38:56 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 13:38:57 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>

// copy and null terminate when size > 0
// take full size of buffer (not just length)
// size - 1 for null byte
// src must be null terminated
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	int	i;
	int	src_size;

	i = 0;
	src_size = 0;
	while (src[src_size])
		src_size++;
	if (dstsize <= 0)
		return (src_size);
	while (src[i] && i < dstsize - 1) // -1 for the null termination
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (src_size);
}

int	main ()
{
	char	src[] = "0123456789";
	char	dst_og[] = "qwertyuiop";
	char	dst_cp[] = "qwertyuiop";
	int		dstsize = 0;

	strlcpy(dst_og, src, dstsize);
	ft_strlcpy(dst_cp, src, dstsize);
	printf("\nReal: %s", dst_og);
	printf("\nMine: %s", dst_cp);
	return (0);
}
