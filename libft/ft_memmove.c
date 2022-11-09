/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 11:45:27 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 11:45:28 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	const char	*tmp;
	int			i;

	i = 0;
	tmp = src;
	while (i < len)
	{
		((char*)dst)[i] = tmp[i];
		i++;
	}
	return (dst);
}


int	main ()
{
	char	src[] = "0123456789";
	char	str_og[] = "qwertyuiop";
	char	str_cp[] = "qwertyuiop";
	int		len = 6;

	memmove(str_og, src, len);
	ft_memmove(str_cp, src, len);
	printf("\nReal: %s", str_og);
	printf("\nMine: %s", str_cp);
	return 0;
}
