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

void	*ft_calloc(size_t count, size_t size)
{
	char	*dest;

	//if ((size_t)-1 / count >= size)
	if (size > 0 && count > SIZE_MAX / size)
		return (NULL);
	dest = malloc(count * size);
	if (!dest)
		return (NULL);
	ft_bzero(dest, count * size);
	return (dest);
}

//#include <string.h>
//int main(void)
//{
//	int size = 8539;

//	void *d1 = ft_calloc(size, sizeof(int));
//	void *d2 = calloc(size, sizeof(int));
//	if (memcmp(d1, d2, size * sizeof(int)))
//		exit(1);
//	free(d1);
//	free(d2);
//	exit(0);
//}
