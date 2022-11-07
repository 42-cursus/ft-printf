/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/07 15:12:01 by croy              #+#    #+#             */
/*   Updated: 2022/11/07 15:12:02 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>
#include <string.h>

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char *ptr;
	size_t	i;

	ptr = b;
	i = 0;
	while (i < len)
	{
		ptr[i] = (unsigned int) c;
		i++;
	}
	return (b);
}

int main ()
{
  char str[] = "almost every programmer should know memset!";
  char str2[] = "almost every programmer should know memset!";
  int replace = '-';
  int len = 9;
  printf("Real: %s\n", memset(str,replace,len));
  printf("Mine: %s", ft_memset(str,replace,len));
  return 0;
}
