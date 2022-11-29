/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/23 16:33:47 by croy              #+#    #+#             */
/*   Updated: 2022/11/29 11:02:47 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include "libft/libft.h"

int		ft_printchar(int c);
int		ft_printstr(const char *s);
size_t	ft_print_addr(size_t addr, char *base);
size_t	ft_printnbr_base(int nbr, char *base);
size_t	ft_printunsigned(int nbr);


#endif
