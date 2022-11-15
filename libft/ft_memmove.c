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

/**
 * @brief copy a string
 *
 * @param dst destination string
 * @param src source string
 * @param len bytes to copy from src to dst
 * @return void* value of dst
 */
void	*ft_memmove(void *dst, const void *src, size_t len)
{
	const char	*tmp;
	size_t		i;

	i = 0;
	tmp = src;
	while (i < len)
	{
		((char *)dst)[i] = tmp[i];
		i++;
	}
	return (dst);
}
