/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/12 10:15:46 by croy              #+#    #+#             */
/*   Updated: 2022/11/12 10:15:47 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Writes 'n' to the file descriptor
 *
 * @param n the number to write
 * @param fd file descriptor to write to
 */
void ft_putnbr_fd(int n, int fd)
{
	unsigned int	np;

	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		np = n * -1;
	}
	else
		np = n;
	if (np < 10)
		ft_putchar_fd(np + 48, fd);
	else
	{
		ft_putnbr_fd(np / 10, fd);
		ft_putnbr_fd(np % 10, fd);
	}
}
