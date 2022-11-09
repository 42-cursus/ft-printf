/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:57:53 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:57:54 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>

int		ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
}

int	main ()
{
	int	ltr = 'a';

	printf("\nReal:\n\treturn \t= %d\n", toupper(ltr));
	printf("\nMine:\n\treturn \t= %d", ft_toupper(ltr));
	return (0);
}
