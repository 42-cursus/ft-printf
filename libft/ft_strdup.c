/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/11 17:11:50 by croy              #+#    #+#             */
/*   Updated: 2022/11/11 17:11:51 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief saves a copy of string s1
 *
 * @param s1 string to copy
 * @return char* copied string into another string
 * @remark can be used as an arg to the function free
 */
char	*ft_strdup(const char *s1)
{
	size_t	i;
	size_t	s_len;
	char	*dest;

	i = 0;
	s_len = ft_strlen(s1);
	dest = malloc(sizeof(char) * (s_len + 1));
	if (!dest)
		return (NULL);
	while (s1[i])
	{
		dest[i] = s1[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

//#include <stdio.h>
//#include <string.h>
//int	main(void)
//{
//	const char str[] = "michel mange \320des grosses saucisess pas cuites";

//	printf("\nReal:\n\treturn\t= %s\n", strdup(str));
//	printf("\nMine:\n\treturn\t= %s", ft_strdup(str));

//	return (0);
//}
