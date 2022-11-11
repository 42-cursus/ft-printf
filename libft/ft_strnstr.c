/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:58:35 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:58:35 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>
#include <stdio.h>

/*
Locate first occurance of needle in haystack
search for len character
stop after \0

returns
	if needle empty -> haystack
	if needle not found -> NULL
	if found -> pointer to character of the first occurence of needle
*/
char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!needle[i])
		return ((char *)haystack);
	while (haystack[i] && i < len)
	{
		j = 0;
		while (needle[j] && needle[j] == haystack[i] && i < len)
		{
			if (needle[j + 1] == '\0')
				return (&((char *)haystack)[i - j]);
			i++;
			j++;
		}
		i++;
	}
	return (NULL);
}

//i = i - j + 1;
//int	main ()
//{
//	const char	haytstack[] = "Foo BarBaz";
//	const char	needle[] = "Baz";
//	int			len = 7;

//	printf("\nReal:\n\treturn \t= %s\n", strnstr(haytstack, needle, len));
//	printf("\nMine:\n\treturn \t= %s", ft_strnstr(haytstack, needle, len));
//	return (0);
//}
