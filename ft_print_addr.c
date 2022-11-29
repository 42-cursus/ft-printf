/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_addr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/29 10:58:02 by croy              #+#    #+#             */
/*   Updated: 2022/11/29 11:00:45 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_print_addr(size_t addr, char *base)
{
	int	len;

	if (!addr)
		return (ft_printstr("0x0"));
	len = ft_printstr("0x");
	if (addr >= 16)
		len += ft_printnbr_base((addr / 16), base);
	//if (addr >= 0)
	len += ft_printchar(base[addr % 16]);
	return (len);
}
