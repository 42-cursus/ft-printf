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

int	ft_intlen(int nbr)
{
	int	len;

	len = 0;
	if (nbr == 0)
		len++;
	while (nbr > 0)
	{
		nbr /= 10;
		len++;
	}
	return (len);
}

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb, power - 1));
}

/**
 * @brief convert an int to a string
 *
 * @param n int to convert
 * @return char* converted string
 */
char	*ft_itoa(int n)
{
	int		i;
	int		nb_left;
	int		len;
	int		power;
	char	*str;

	i = 0;
	len = ft_intlen(n);
	power = len;
	// add +1 for negative sign
	str = malloc(sizeof(char) * len);
	// protect malloc
	if (!str)
		return (NULL);
	if (n < 0)
	{
		str[i++] = '-';
		n *= -1;
		len++;
		//printf("\tstr[i] = %c", str[i - 1]);
		//printf("\tn = %d", n);
	}
	while (i < len)
	{
		//printf("\n\ni = %d \tlen = %d", i, len);
		//printf("\tn = %d", n);
		//printf("\tpower = %d", len);
		nb_left = n / ft_recursive_power(10, --power);
		n = n % ft_recursive_power(10, power);
		str[i] = nb_left + 48;
		//printf("\nnb_left = %d", nb_left);
		//printf("\t\tn = %d", n);
		//printf("\tstr[%d] = %c", i, str[i]);
		i++;
	}
	return (str);
}

//int	main ()
//{
//	int	nbr = -420;

//	//printf("\nReal:\n\treturn \t= %d\n", itoa(nbr));
//	printf("\nMine:\n\treturn \t= %s", ft_itoa(nbr));
//	return (0);
//}
