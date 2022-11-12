/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 13:29:17 by croy              #+#    #+#             */
/*   Updated: 2022/11/12 13:29:18 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*dest;

	i = 0;
	dest = malloc(sizeof(char) * len + 1);
	if (!dest)
		return (NULL);
	while (s[start + i] && i < len && start < ft_strlen(s))
	{
		dest[i] = s[i + start];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

//#include <stdio.h>
//int	main ()
//{
//	char const		*str = "Je suis Michel";
//	unsigned int	start = 3;
//	size_t			len = 4;

//	//printf("\nReal:\n\treturn \t= %s\n", substr(str, start, len));
//	printf("\nMine:\n\treturn \t= %s", ft_substr(str, start, len));
//	return (0);
//}
