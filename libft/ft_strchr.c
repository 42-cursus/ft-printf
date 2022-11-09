/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 16:00:06 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 16:00:06 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (&((char *)s)[i]);
		i++;
	}
	return (&((char *)s)[i]);
}

int	main ()
{
	char	chr = 'i';
	char	string[] = "qwertyuiop";

	printf("\nReal:\n\treturn\t= %s\n", strchr(string, chr));
	printf("\nMine:\n\treturn\t= %s", ft_strchr(string, chr));
	return (0);
}
