/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/11/18 17:36:03 by croy              #+#    #+#             */
/*   Updated: 2022/11/18 17:36:03 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Iterartes the list 'lst' and applies 'f' on each node
 * and get the result on a new created list.
 * If a malloc fails or if the node can't get the content, delete the content of
 * the node with the 'del' function
 *
 * @param lst list to iterate and apply 'f' on
 * @param f function to apply on each node of 'lst'
 * @param del function to delete the content of a node
 * @return t_list* new list with the result of 'f' on each node of 'lst'
 */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*dest;
	t_list	*element;

	if (!lst || !f || !del)
		return (NULL);
	dest = NULL;
	while (lst)
	{
		element = ft_lstnew(f(lst->content));
		if (!element)
		{
			ft_lstdelone(dest, del);
			return (NULL);
		}
		ft_lstadd_back(&dest, element);
		lst = lst->next;
	}
	return (dest);
}
