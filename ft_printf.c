/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/28 17:02:44 by croy              #+#    #+#             */
/*   Updated: 2022/11/29 11:03:59 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"
#include <stdio.h>

static int	check_type(const char format, va_list arg)
{
	size_t	len;

	len = 0;
	if (format == 'd' || format == 'i') // decimal number (signed and unsigned)
		return(ft_printnbr_base(va_arg(arg, int), "0123456789"));
	if (format == 'u') // unsigned number
		return(ft_printunsigned(va_arg(arg, int)));
	if (format == 'c') // character
		return(ft_printchar(va_arg(arg, int)));
	if (format == 's') // string
		return(ft_printstr(va_arg(arg, char *)));
	if (format == 'p') // pointer starting with 0x or 0x0 if NULL
		return (ft_printaddr(va_arg(arg, void *), "0123456789abcdef"));
	if (format == 'x') // number in hex
		return (ft_printnbr_base(va_arg(arg, int), "0123456789abcdef"));
	if (format == 'X') // number in HEX
		return (ft_printnbr_base(va_arg(arg, int), "0123456789ABCDEF"));
	if (format == '%') // a % sign
		return (ft_printchar('%'));
	else
		len += ft_printchar(format); // if '%a' will display 'a' only
	return (len);
}

int ft_printf(const char *format, ...)
{
	// set up a typedef for a pointer variable named arg for argument list
	va_list	arg;
	int		len;
	int		len_temp;
	int		i;

	len = 0;
	i = 0;

	va_start (arg, format);
	while (format[i])
	{
		len_temp = len;
		if (format[i] == '%' && format[i + 1])
		{
			len += check_type(format[++i], arg);
		}
		else if (format[i] != '%')
			len += ft_printchar(format[i]);
		if (len_temp > len)
			return (-1);
		i++;
	}
	va_end(arg);
	return (len);
}
