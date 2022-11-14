/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 14:33:11 by croy              #+#    #+#             */
/*   Updated: 2022/11/12 14:33:12 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

size_t	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	cpy(char *dest, char *src, int index)
{
	int	i;

	i = 0;
	//printf("\nsrc = %s\tdst = %s", src, dest);
	//dest[0] = ((char *)src)[0];
	while (src[i])
	{
		dest[index] = ((char *)src)[i];
		//printf("\noffset = %d\ti = %d\tdest = %s", index, i, dest);
		i++;
		index++;
	}
	return (index);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		index;
	char	*dest;

	dest = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!dest)
		return (NULL);
	//printf("\ns1 = '%s'\ts2 = '%s'", s1, s2);
	index = cpy(dest, (char *)s1, 0);
	index = cpy(dest, (char *)s2, index);
	dest[index] = '\0';
	return (dest);
}

//int	main ()
//{
//	char const		*s1 = "lorem ipsum";
//	char const		*s2 = "dolor sit amet";

//	//printf("\nReal:\n\treturn \t= %s\n", substr(s1, s2));
//	printf("\nMine:\n\treturn \t= %s", ft_strjoin(s1, s2));
//	return (0);
//}
