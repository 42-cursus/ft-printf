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
	//unsigned char	*ptr;
	size_t	i;

	//ptr = s;
	i = 0;
	while (i < n)
	{
		((unsigned char*)s)[i] = '\0';
		i++;
	}
}

int main ()
{
  char str_og[] = "almost every programmer should know bzero!";
  char str_cp[] = "almost every programmer should know bzero!";
  int len = 0;

  bzero(str_og, len);
  ft_bzero(str_cp, len);

  printf("Real: %s\n",str_og);
  printf("Mine: %s", str_cp);
  return 0;
}
