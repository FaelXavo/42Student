/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 19:59:44 by rafxavie          #+#    #+#             */
/*   Updated: 2026/05/29 11:41:44 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*newnode;
	t_list	*temp;

	if (!lst || !f || !del)
		return (NULL);
	temp = lst;
	newlist = NULL;
	if (!temp)
		return (NULL);
	while (temp != NULL)
	{
		newnode = ft_lstnew(f(temp->content));
		if (!newnode)
		{
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, newnode);
		temp = temp->next;
	}
	return (newlist);
}
