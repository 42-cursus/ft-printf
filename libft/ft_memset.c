/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/07 15:12:01 by croy              #+#    #+#             */
/*   Updated: 2022/11/07 15:12:02 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	*ft_memset(void *b, int c, size_t len)
{
	//unsigned char	*ptr;
	size_t			i;

	//ptr = b;
	i = 0;
	while (i < len)
	{
		//ptr[i] = (unsigned int) c;
		((unsigned char*)b)[i] = (unsigned int) c;
		i++;
	}
	return (b);
}

int	main ()
{
	char	str_og[10] = "";
	char	str_cp[10] = "";
	int		replace = 'a';
	int		replace2 = 'b';
	int		len = 4;

	memset(str_og, replace, len);
	memset(str_og+len, replace2, len);
	ft_memset(str_cp, replace, len);
	ft_memset(str_cp+len, replace2, len);
	printf("Real: %s\n", str_og);
	printf("Mine: %s", str_cp);
	return 0;
}
