/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/25 12:50:34 by croy              #+#    #+#             */
/*   Updated: 2022/11/25 12:53:03 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

char	*ft_printnbr_base(int nbr, char *base)
{
	unsigned int	u_nbr;
	char			*dest;

	if (nbr < 0)
	{
		u_nbr = nbr * -1;
		dest[0] = '-';
	}
	else
		u_nbr = nbr;
	if (ft_strlen(base) <= u_nbr)
	{
		ft_putnbr_base(u_nbr / ft_strlen(base), base);
		ft_putnbr_base(u_nbr % ft_strlen(base), base);
	}
	else
		ft_putchar(base[u_nbr]);
}
