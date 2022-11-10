/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:58:40 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:58:41 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>

int		ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (s1[i] && s2[i] && i < n)
	{
		//printf("s1[%d] = %d\ns2[%d] = %d\n", i, s1[i], i, s2[i]);
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	//i--;
	//printf("s1[%d] = %d\ns2[%d] = %d\n", i, s1[i], i, s2[i]);
	return (s1[i - 1] - s2[i - 1]);
}



int	main(void)
{
	char string1[7] = "blobla";
	char string2[7] = "blabla";
	unsigned int size = 100;

	printf("Real: %d\n", strncmp(string2, string1, size));
	printf("Test: %d", ft_strncmp(string2, string1, size));

	return (0);
}
