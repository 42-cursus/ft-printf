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

#include "libft.h"
#include <stdio.h>
#include <string.h>

size_t	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strrchr(const char *s, int c)
{
	int	s_len;

	s_len = ft_strlen(s);
	//while (s[s_len])
	//	s_len++;
	while (s[s_len - 1])
	{
		if (s[s_len] == c)
			return (&((char *)s)[s_len]);
		s_len--;
	}
	//if (!c)
	//	return (&((char *)s)[s_len]);
	//return (NULL);
	return (&((char *)s)[s_len]);
}

//int	main ()
//{
//	char	chr = '\0';
//	char	string[] = "qwerityuiop";

//	printf("\nReal:\n\treturn\t= %s\n", strrchr(string, chr));
//	printf("\nMine:\n\treturn\t= %s", ft_strrchr(string, chr));
//	return (0);
//}
