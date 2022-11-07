/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/07 13:32:21 by croy              #+#    #+#             */
/*   Updated: 2022/11/07 13:32:24 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <ctype.h>

int	ft_isalpha(int c)
{
	if ((c >= 'A' && c <= 'Z')
		|| ('a' <= c && c <= 'z'))
		return (1);
	return (0);
}

int main(int argc, char const *argv[])
{
	char c = ',';

	printf("Real:%d\n", isalpha(c));
	printf("Mine:%d", ft_isalpha(c));
	return (0);
}
