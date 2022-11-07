/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/07 15:24:22 by croy              #+#    #+#             */
/*   Updated: 2022/11/07 15:24:23 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	ft_bzero(void *s, size_t n)
{



	unsigned char *ptr;
	size_t	i;

	ptr = b;
	i = 0;
	while (i < len)
	{
		ptr[i] = 0;
		i++;
	}
	return (b);
}

int main ()
{
  char str[] = "almost every programmer should know bzero!";
  char str2[] = "almost every programmer should know bzero!";
  int replace = '-';
  int len = 9;
  printf("Real: %s\n", bzero(str,replace,len));
  printf("Mine: %s", ft_bzero(str,replace,len));
  return 0;
}
