/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/18 17:34:54 by croy              #+#    #+#             */
/*   Updated: 2022/11/18 17:34:55 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Adds a node 'new' at the beginning of the list 'lst'
 *
 * @param lst address of the pointer to the first link of the list
 * @param new address of the pointer to the node added to the list
 */
void ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!new)
		new->content = NULL;
	new->next = (*lst);
	(*lst) = new;
}
