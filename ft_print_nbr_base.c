/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr_base.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/29 10:59:01 by croy              #+#    #+#             */
/*   Updated: 2022/11/29 11:00:43 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_printnbr_base(int nbr, char *base)
{
	unsigned int	u_nbr;
	size_t			len;

	len = 0;
	if (nbr < 0)
	{
		u_nbr = nbr * -1;
		len += ft_printchar('-');
	}
	else
		u_nbr = nbr;
	if (ft_strlen(base) <= u_nbr)
	{
		len += ft_printnbr_base(u_nbr / ft_strlen(base), base);
		u_nbr = u_nbr % ft_strlen(base);
	}
	ft_printchar(base[u_nbr]);
	len++;
	return (len);
}
