/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/08 17:42:48 by croy              #+#    #+#             */
/*   Updated: 2022/11/08 18:28:45 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

// Copies n bytes from src to dst
// memory must not overlap
void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	char		*ptd;
	const char	*pts;
	int			i;
	ptd = dst;
	pts = src;

	i = 0;
	// printf("ptd=%s\n", ptd);
	// printf("ptd[i]=%c\n", ptd[i]);
	// printf("pts=%s\n", pts);
	// printf("pts[i]=%c\n", pts[i]);
	while (i < n)
	{
		//ptd[i] = pts[i];
		((char *) dst)[i] = ((char *)src)[i];
		i++;
	}
	return (ptd);
}

int	main ()
{
	char	src[] = "0123456789";
	char	str_og[] = "qwertyuiop";
	char	str_cp[] = "qwertyuiop";
	int		len = 11;

	memcpy(str_og, src, len);
	ft_memcpy(str_cp, src, len);
	printf("\nReal: %s", str_og);
	printf("\nMine: %s", str_cp);
	return 0;
}
