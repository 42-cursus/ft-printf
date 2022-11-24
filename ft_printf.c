/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/22 12:24:19 by croy              #+#    #+#             */
/*   Updated: 2022/11/22 12:24:20 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "libftprintf.h"
#include <stdio.h>

//void check_type(const char *fmt, va_list *arg)
//{
//	size_t i;

//	if (fmt[i] == '%' && fmt[i + 1])
//	{
//		if (fmt[i] + 1 == 'd' || fmt[i] + 1 == 'i')
//			ft_putnbr_base(va_arg(*arg, int), "0123456789");
//		if (fmt[i] + 1 == 'c')
//			ft_putchar_fd(va_arg(*arg, char), 1);
//		if (fmt[i] + 1 == 's')
//		if (fmt[i] + 1 == 'p')
//		if (fmt[i] + 1 == 'x')
//			ft_putnbr_base(va_arg(*arg, int), "0123456789abcdef");
//		if (fmt[i] + 1 == 'X')
//			ft_putnbr_base(va_arg(*arg, int), "0123456789ABCDEF");
//		if (fmt[i] + 1 == '%')
//			putchar('%');
//		else
//			ft_putstr_fd(fmt, 1);
//	}

//	else
//		return (-1);
//}

//int ft_printf(const char *fmt, ...)
//{


//	// check if printf can write
//	if (write(1, 0, 0))
//		return (-1);

//	// set up a typedef for a pointer variable named arg for argument list
//	va_list	arg;

//	// points arg to the first un-named arg
//	va_start (arg, fmt);

//	// captures each parameter in 'val' as type 'int'
//	//while ((val=va_arg(lptr, int)) != NULL)

//	while (fmt++)
//	{
//		check_type(fmt++, &arg);
//	}


//	va_end()
//}

int main(void)
{

	printf("lol %d");
	//ft_printf("%d");
	return 0;
}


// gnl pas reussi a lire le buffer (if byte read = -1), bzero le buffer
