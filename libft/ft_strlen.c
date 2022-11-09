/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/07 15:14:50 by croy              #+#    #+#             */
/*   Updated: 2022/11/07 15:14:52 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

size_t	ft_strlen(const char *s)
{
	int i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}

int main(void)
{
	char *str = "wohwoudhwuoigbiwadawdawdawdawyawgigwaiydgwaugiwag";

	printf("Real: %lu\n", strlen(str));
	printf("Mine: %lu", ft_strlen(str));

	return (0);
}
