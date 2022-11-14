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

/*@brief
@param dest
@param src
@param index
@return Index of the final character ('\0')*/
int	cpy(char *dest, char *src, int index)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[index] = ((char *)src)[i];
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
