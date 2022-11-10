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
	return(&haystack);
}

int	main ()
{
	const char	haytstack[] = "Foo Bar Baz";
	const char	needle[] = "Bar";
	int			len = 40;

	printf("\nReal:\n\treturn \t= %s\n", strnstr(haytstack, needle, len));
	printf("\nMine:\n\treturn \t= %s", ft_strnstr(haytstack, needle, len));
	return (0);
}

/*
const char *largestring = "Foo Bar Baz";
const char *smallstring = "Bar";
char *ptr;

ptr = strstr(largestring, smallstring);

-> returns Bar Baz
*/
