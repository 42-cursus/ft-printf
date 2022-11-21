/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 10:28:48 by croy              #+#    #+#             */
/*   Updated: 2022/11/12 10:28:49 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/**
 * @brief takes an int and counts its len
 *
 * @param nbr number to check the length of
 * @return int the length of the int
 */
static int	ft_intlen(long int nbr)
{
	size_t	len;

	len = 0;
	if (nbr == 0)
		len++;
	if (nbr < 0)
	{
		nbr *= -1;
		len++;
	}
	while (nbr > 0)
	{
		nbr /= 10;
		len++;
	}
	return (len);
}

/**
 * @brief allocates a memory area and convert an int to a string
 *
 * @param n int to convert
 * @return char* converted string
 */
char	*ft_itoa(int n)
{
	unsigned int	nbr;
	size_t			len;
	char			*dest;

	len = ft_intlen(n);
	dest = malloc(sizeof(char) * (len + 1));
	if (!dest)
		return (NULL);
	dest[len--] = '\0';
	if (n == 0)
		dest[len] = '0';
	if (n < 0)
	{
		nbr = n * -1;
		dest[0] = '-';
	}
	else
		nbr = n;
	while (nbr > 0)
	{
		dest[len--] = nbr % 10 + 48;
		nbr /= 10;
	}
	return (dest);
}

//int	main ()
//{
//	int	nbr = -42069;

//	//printf("\nReal:\n\treturn \t= %d\n", itoa(nbr));
//	//printf("\nMine:\n\treturn \t= %s", ft_itoa(nbr));
//	//char *result = ft_itoa(nbr);
//	ft_itoa(nbr);
//	//ft_recursive_power(nbr, 5);
//	//int	power = 2;
//	//printf("\n%d^10 %d = %d", nbr, power, nbr / ft_recursive_power(10, power));
//	//printf("\n\tlength of nbr \t= %s", result);
//	return (0);
//}
