/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/29 10:59:20 by croy              #+#    #+#             */
/*   Updated: 2022/11/29 11:12:21 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_print_unsigned(int nbr)
{
	unsigned int	u_nbr;
	size_t			len;

	len = 0;
	if (nbr < 0)
		u_nbr = 4294967296 + nbr;
	else
		u_nbr = nbr;
	if (u_nbr >= 10)
	{
		len += ft_print_unsigned(u_nbr / 10);
		u_nbr = u_nbr % 10;
	}
	ft_print_char(u_nbr + 48);
	len++;
	return (len);
}
