/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/29 11:01:40 by croy              #+#    #+#             */
/*   Updated: 2022/12/09 12:05:46 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

int	main(void)
{
	char	*str = "Salut a tous";
	//int		nbr = 77805;
	int		nbr = 42;
	void	*ptr = str;

	//ft_printf("mine: %c %s %d %i %u %p %x %X %% %\n", 'p', "lol", UINT_MAX, 42069, INT_MIN, &str, LONG_MAX, LONG_MIN);
	//   printf("real: %c %s %d %i %u %p %x %X %% %\n", 'p', "lol", UINT_MAX, 42069, INT_MIN, &str, LONG_MAX, LONG_MIN);
	ft_printf("\nmine: %d%d", nbr);
	   printf("\nreal: %d%d", nbr);
	//printf(NULL);
	////printf("\n");
	//printf("\nmine: taille : %d\n", ft_printf("123456789%"));
	//printf("\ttaille : %d\n\n", printf("real : 123456789%"));


	//printf("%% error :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : Salut%z a tous"));
	//printf("\ntaille : %d\n\n", printf("real : Salut%z a tous"));
	//printf("%% at the end :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : 123456789%"));
	//printf("\ntaille : %d\n\n", printf("real : 123456789%"));
	//printf("Write %% :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : Salu%%t a tous"));
	//printf("\ntaille : %d\n\n", printf("real : Salu%%t a tous"));
	//printf("Testing %%c :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : %c", 'd'));
	//printf("\ntaille : %d\n\n", printf("real : %c", 'd'));
	//printf("Testing %%s :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : %s et %s", str, str));
	//printf("\ntaille : %d\n\n", printf("real : %s et %s", str, str));
	// printf("Testing %%p :\n");
	// printf("\ntaille : %d\n", ft_printf("mine : %p", -9223372036854775807));
	// printf("\ntaille : %d\n\n", printf("real : %p", -9223372036854775807));
	//printf("Testing %%d :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : %d", 42));
	//printf("\ntaille : %d\n\n", printf("real : %d", 42));
	//printf("Testing %%i :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : %i", 4685));
	//printf("\ntaille : %d\n\n", printf("real : %i", 4685));
	//printf("Testing %%u :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : %u", -4294967295));
	//printf("\ntaille : %d\n\n", printf("real : %u", -4294967295));
	//printf("Testing %%x :\n");
	//printf("\t\ttaille : %d\n", ft_printf("mine : %x", nbr));
	//printf("\t\ttaille : %d\n\n", printf("real : %x", nbr));
	//printf("Testing %%X :\n");
	//printf("\ntaille : %d\n", ft_printf("mine : %X", X));
	//printf("\ntaille : %d\n\n", printf("real : %X", X));
	return (0);
}
