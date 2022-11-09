/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:58:24 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:58:24 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */


#include <stdio.h>
#include <string.h>

char	*ft_strrchr(const char *s, int c)
{

	int	s_size = 0;
	while (s[s_size])
		s_size++;
	while (s[s_size - 1])
	{
		if (s[s_size] == c)
			return (&((char *)s)[s_size]);
		s_size--;
	}
	return (&((char *)s)[s_size]);
}

int	main ()
{
	char	chr = '\0';
	char	string[] = "qwerityuiop";

	printf("\nReal:\n\treturn\t= %s\n", strrchr(string, chr));
	printf("\nMine:\n\treturn\t= %s", ft_strrchr(string, chr));
	return (0);
}
