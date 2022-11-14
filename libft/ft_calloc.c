/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/11 19:02:54 by croy              #+#    #+#             */
/*   Updated: 2022/11/11 19:02:55 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_calloc(size_t count, size_t size)
{
	char *dest;

	if ((size_t)-1 / count >= size)
		ft_bzero(dest, count);
	dest = malloc(count * size);
	if (!dest)
		return (NULL);
	return (dest);
}
