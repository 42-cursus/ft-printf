/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/28 17:02:44 by croy              #+#    #+#             */
/*   Updated: 2022/11/28 17:02:45 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"
#include <stdio.h>
#include <unistd.h>

/**
 * @brief gets the length of a string 's'
 *
 * @param s string to get the length of
 * @return size_t length of string
 */
size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

/**
 * @brief writes 'char'
 *
 * @param c char to write
 * @param fd file descriptor in which to write
 */
static int	ft_printchar(int c)
{
	return (write(1, &c, 1));
}

/**
 * @brief writes string 's' to 'fd'
 *
 * @param s string to write
 * @param fd file descriptor to write to
 */
static int	ft_printstr(const char *s)
{
	if (!s)
		return (write(1, "(null)", 6));
	return (write(1, s, ft_strlen(s)));
}

size_t	ft_printunsigned(int nbr)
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
		len += ft_printunsigned(u_nbr / 10);
		u_nbr = u_nbr % 10;
	}
	ft_printchar(u_nbr + 48);
	len++;
	return (len);
}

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

//size_t	ft_printaddr(unsigned long *addr)
//{
//	unsigned int	u_nbr;
//	size_t			len;

//	len = 0;
//	if (addr < 0)
//		u_nbr = 4294967296 + nbr;
//	else
//		u_nbr = nbr;
//	if (u_nbr >= 10)
//	{
//		len += ft_printunsigned(u_nbr / 10);
//		u_nbr = u_nbr % 10;
//	}
//	ft_printchar(u_nbr + 48);
//	len++;
//	return (len);
//}

size_t	ft_printaddr(unsigned long *addr)
{
	size_t len;

	len = 0;
	if (!addr)
		return (ft_printstr("0x0"));
	else
	{
		len += ft_printstr("0x");
		len += ft_printnbr_base(&addr, "0123456789abcdef");
		if (len == -1)
			return (-1);
	}
	return (len);

}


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
		return (ft_printaddr(va_arg(arg, void *)));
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

int	main(void)
{
	char	*str = "Salut a tous";
	int		x = 77805;
	int		X = x;
	void	*ptr = str;

	printf("%% error :\n");
	printf("\ntaille : %d\n", ft_printf("mine : Salut%z a tous"));
	printf("\ntaille : %d\n\n", printf("real : Salut%z a tous"));
	printf("%% at the end :\n");
	printf("\ntaille : %d\n", ft_printf("mine : 123456789%"));
	printf("\ntaille : %d\n\n", printf("real : 123456789%"));
	printf("Write %% :\n");
	printf("\ntaille : %d\n", ft_printf("mine : Salu%%t a tous"));
	printf("\ntaille : %d\n\n", printf("real : Salu%%t a tous"));
	printf("Testing %%c :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %c", 'd'));
	printf("\ntaille : %d\n\n", printf("real : %c", 'd'));
	printf("Testing %%s :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %s et %s", str, str));
	printf("\ntaille : %d\n\n", printf("real : %s et %s", str, str));
	 printf("Testing %%p :\n");
	 printf("\ntaille : %d\n", ft_printf("mine : %p", ptr));
	 printf("\ntaille : %d\n\n", printf("real : %p", ptr));
	printf("Testing %%d :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %d", 42));
	printf("\ntaille : %d\n\n", printf("real : %d", 42));
	printf("Testing %%i :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %i", 4685));
	printf("\ntaille : %d\n\n", printf("real : %i", 4685));
	printf("Testing %%u :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %u", -4294967295));
	printf("\ntaille : %d\n\n", printf("real : %u", -4294967295));
	printf("Testing %%x :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %x", x));
	printf("\ntaille : %d\n\n", printf("real : %x", x));
	printf("Testing %%X :\n");
	printf("\ntaille : %d\n", ft_printf("mine : %X", X));
	printf("\ntaille : %d\n\n", printf("real : %X", X));
	return (0);
}
