/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/18 17:35:27 by croy              #+#    #+#             */
/*   Updated: 2022/11/18 17:35:28 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief adds a node 'new' at the end of the list 'lst'
 *
 * @param lst address of the pointer of the first link of the list
 * @param new address of the pointer to add at the end of the list
 */
void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*temp;

	// if 'lst' is empty, 'new' will be the only thing in 'lst' (first and last)
	// so lst will only be equal to new
	if (!*lst)
		*lst = new;

	// if its not empty, then add 'new' at the end
	// create a var to not change the pointer of lst
	// temp will be a pointer of the last node
	else
	{
		temp = *lst;
		while (temp->next)
			temp = temp->next;

		// once it's at the end of lst, set the 'next' to 'new'
		// that way it will finish at 'new'
		temp->next = new;
	}
	// could return lst if needed
}
