/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/11 19:02:54 by croy              #+#    #+#             */
/*   Updated: 2022/11/19 12:12:41 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdint.h>


/**
 * @brief allocates memory and assign at 0
 *
 * @param count number of objects of byte size
 * @param size byte size of each object
 * @return void* pointer to the allocated memory
 */
void	*ft_calloc(size_t count, size_t size)
{
	char	*dest;

	if (size > 0 && count > SIZE_MAX / size)
		return (NULL);
	dest = malloc(count * size);
	if (!dest)
		return (NULL);
	ft_bzero(dest, count * size);
	return (dest);
}
