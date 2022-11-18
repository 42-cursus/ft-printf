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
void ft_lstadd_back(t_list **lst, t_list *new)
{
	if (!*lst)
		*lst = new;
	//t_list *last;
	//lst = ft_lstlast(lst);
	else
	{
		t_list	*dst;
		dst = *lst;
		while (dst->next)
		{
			dst = dst->next;
		}
		dst->next = new;
	}
}

	//if (!lst)
	//	return ;
	//t_list	*last;
	//last = ft_lstlast(*lst);
	//last->next=new;
