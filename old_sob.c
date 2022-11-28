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

//#include "libft/libft.h"
#include "libftprintf.h"
#include <stdio.h>
#include <unistd.h>

//char	*ft_printnbr_base(int nbr, char *base)
//{
//	unsigned int	u_nbr;
//	char			*dest;

//	if (nbr < 0)
//	{
//		u_nbr = nbr * -1;
//		dest[0] = '-';
//	}
//	else
//		u_nbr = nbr;
//	if (ft_strlen(base) <= u_nbr)
//	{
//		ft_putnbr_base(u_nbr / ft_strlen(base), base);
//		ft_putnbr_base(u_nbr % ft_strlen(base), base);
//	}
//	else
//		ft_putchar(base[u_nbr]);
//}

/**
 * @brief writes 'c' to 'fd'
 *
 * @param c char to write
 * @param fd file descriptor in which to write
 */
void	ft_putchar(int c)
{
	write(1, &c, 1);
}

/**
 * @brief writes string 's' to 'fd'
 *
 * @param s string to write
 * @param fd file descriptor to write to
 */
void	ft_putstr_fd(const char *s)
{
	size_t	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		ft_putchar(s[i]);
		i++;
	}
}

static void	check_type(const char *format, va_list arg)
{
	size_t	i;

	i = 0;
	if (format[i] == '%' && format[i + 1])
	{
		//if (format[i] + 1 == 'd' || format[i] + 1 == 'i') // decimal number (signed and unsigned)
		//	ft_putnbr_base(va_arg(*arg, int), "0123456789");
		if (format[i] + 1 == 'c') // character
			ft_putchar(va_arg(arg, int));
		//if (format[i] + 1 == 's') // string
		//	ft_putstr_fd(va_arg(*arg, char *), 1);
		//if (format[i] + 1 == 'p') // pointer starting with 0x or 0x0 if NULL
		//	ft_putnbr_base(va_arg(*arg, int), "0123456789abcdef");
		//if (format[i] + 1 == 'x') // number in hex
		//	ft_putnbr_base(va_arg(*arg, int), "0123456789abcdef");
		//if (format[i] + 1 == 'X') // number in HEX
		//	ft_putnbr_base(va_arg(*arg, int), "0123456789ABCDEF");
		//if (format[i] + 1 == '%') // a % sign
		//	putchar('%');
		else
			ft_putstr_fd(format); // if '%x' will display 'x' only
	}

	else
		return ;
}


int ft_printf(const char *format, ...)
{
	// set up a typedef for a pointer variable named arg for argument list
	va_list	arg;
	size_t	len;

	len = 0;
	// check if printf can write
	if (write(1, 0, 0) != 0)
		return (-1);

	// points arg to the first un-named arg
	va_start (arg, format);

	printf("\nBefore: '%s'\n", format);
	while (*format)
	{
		if (*format != '%')
		{
			 ft_putchar(*format);
			len++;
		}
		else
		{
			printf("\n%% detected bitch");
			//format++;
			check_type(format++, arg);
		}
		printf("\nAfter: '%s'", format);
		format++;
	}


	va_end(arg);
	return (len);
}

int main(void)
{

	//printf("\nl%ol");
	ft_printf("l%cl");
	return 0;
}


//int main(void)
//{
//    char c = 'd';
//    char *s = "Salut a tous";
//    // void *p = 123;
//    // int  d = 1;
//    // int i = 2;
//    // unsigned int u = 2147483648;
//    printf("\ntaille : %d\n", ft_printf("mine : Salut a tous"));
//    printf("\ntaille : %d\n", printf("real : Salut a tous"));
//    printf("\n");
//    printf("\ntaille : %d\n", ft_printf("mine : 123456789"));
//    printf("\ntaille : %d\n", printf("real : 123456789"));
//    printf("\n");
//    printf("\ntaille : %d\n", ft_printf("mine : Salu%%t a tous"));
//    printf("\ntaille : %d\n", printf("real : Salu%%t a tous"));
//    printf("\n");
//    printf("\ntaille : %d\n", ft_printf("mine : %c", c));
//    printf("\ntaille : %d\n", printf("real : %c", c));
//    printf("\n");
//    // printf("\ntaille : %d\n", ft_printf("mine : %s", s));
//    // printf("\ntaille : %d\n", printf("real : %s", s));
//    // printf("\n");
//    // printf("\ntaille : %d\n", ft_printf("mine : %d", d));
//    // printf("\ntaille : %d\n", printf("real : %d", d));
//    // printf("\n");
//    // printf("\ntaille : %d\n", ft_printf("mine : %i", i));
//    // printf("\ntaille : %d\n", printf("real : %i", i));
//    // printf("\n");
//    // printf("\ntaille : %d\n", ft_printf("mine : %u", u));
//    // printf("\ntaille : %d\n", printf("real : %u", u));
//    // printf("\n");
//    // printf("\ntaille : %d\n", ft_printf("mine : %x", x));
//    // printf("\ntaille : %d\n", printf("real : %x", x));
//    // printf("\n");
//    // printf("\ntaille : %d\n", ft_printf("mine : %X", X));
//    // printf("\ntaille : %d\n", printf("real : %X", X));
//    // printf("\n");
//    return (0);
//}



// gnl pas reussi a lire le buffer (if byte read = -1), bzero le buffer
