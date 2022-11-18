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
static int	ft_intlen(int nbr)
{
	int	len;

	len = 0;
	if (nbr == 0)
		len++;
	while (nbr != 0)
	{
		nbr /= 10;
		len++;
	}
	return (len);
}

//used to know the dividing power
static int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb, power - 1));
}

/**
 * @brief allocates a memory area and convert an int to a string
 *
 * @param n int to convert
 * @return char* converted string
 */
char	*ft_itoa(int n)
{
	char	*dst;
	int		i;
	int		len;
	int		sign;

	i = 0;
	sign = 0;
	len = ft_intlen(n);
	// si le signe est negatif, ajouter 1 en espace au malloc
	if (n < 0)
		sign = 1;
	dst = malloc(sizeof(char) * (len + sign + 1));
	if (!dst)
		return (NULL);

	// si negatif, print - and remove the negative sign
	if (sign)
	{
		printf("\nc negatif");
		dst[i++] = '-';
		n *= -1;
	}

	// tant que n / 10^x est superieur a 0 il reste quelque chose a mettre dans str
	printf("\nlen = %d", len);
	printf("\nn = %d", n);
	while (n / ft_recursive_power(10, --len) > 0)
	{
		n = n % ft_recursive_power(10, len); // 2069
		dst[len] = n / ft_recursive_power(10, len) + 48; // 4
		printf("\nn = %d\tdst[%d] = %c", n, i, dst[i]);
		i++;
	}
	dst[i] = 0;
	printf("\nlawl = %s", dst);
	return (dst);
}

//#include
//int	main ()
//{
//	int	nbr = 42069;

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
