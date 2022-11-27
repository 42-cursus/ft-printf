/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 12:24:19 by croy              #+#    #+#             */
/*   Updated: 2022/11/27 14:09:29 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "libftprintf.h"
#include <stdio.h>

static void	check_type(const char *format, va_list *arg)
{
	size_t	i;

	if (format[i] == '%' && format[i + 1])
	{
		if (format[i] + 1 == 'd' || format[i] + 1 == 'i') // decimal number (signed and unsigned)
			ft_putnbr_base(va_arg(*arg, int), "0123456789");
		if (format[i] + 1 == 'c') // character
			ft_putchar_fd(va_arg(*arg, char), 1);
		if (format[i] + 1 == 's') // string
			ft_putstr_fd(va_arg(*arg, char *), 1);
		if (format[i] + 1 == 'p') // pointer starting with 0x or 0x0 if NULL
			ft_putnbr_base(va_arg(*arg, int), "0123456789abcdef");
		if (format[i] + 1 == 'x') // number in hex
			ft_putnbr_base(va_arg(*arg, int), "0123456789abcdef");
		if (format[i] + 1 == 'X') // number in HEX
			ft_putnbr_base(va_arg(*arg, int), "0123456789ABCDEF");
		if (format[i] + 1 == '%') // a % sign
			putchar('%');
		else
			ft_putstr_fd(format, 1); // if '%x' will display 'x' only
	}

	else
		return (-1);
}

int ft_printf(const char *format, ...)
{
	// set up a typedef for a pointer variable named arg for argument list
	va_list	arg;
	size_t	len;

	// check if printf can write
	if (write(1, 0, 0) != 0)
		return (-1);

	// points arg to the first un-named arg
	va_start (arg, format);

	// captures each parameter in 'val' as type 'int'
	//while ((val=va_arg(lptr, int)) != NULL)

	printf("\nBefore: %s\n", format);
	while (*format)
	{
		if (*format != '%')
		{
			// ft_putchar_fd(*format, 1);
			len++;
		}
		else
		{
			printf("\nbingo");
			// format++;
			// check_type(format++, &arg);
		}
		printf("\nAfter: %s", format);
		format++;
	}


	va_end(arg);
	return (len);
}

int main(void)
{

	printf("\nlol%j");
	// ft_printf("l%ol");
	return 0;
}


// gnl pas reussi a lire le buffer (if byte read = -1), bzero le buffer
