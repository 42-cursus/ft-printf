/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/09 15:58:14 by croy              #+#    #+#             */
/*   Updated: 2022/11/09 15:58:14 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>

int		ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}

//int	main ()
//{
//	int	ltr = '1';

//	printf("\nReal:\n\treturn \t= %d\n", tolower(ltr));
//	printf("\nMine:\n\treturn \t= %d", ft_tolower(ltr));
//	return (0);
//}
