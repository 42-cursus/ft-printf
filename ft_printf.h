/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/23 16:33:47 by croy              #+#    #+#             */
/*   Updated: 2022/11/29 11:12:50 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include "libft/libft.h"

int		ft_print_char(int c);
int		ft_print_str(const char *s);
size_t	ft_print_addr(size_t addr, char *base);
size_t	ft_print_nbr_base(int nbr, char *base);
size_t	ft_print_unsigned(int nbr);


#endif
