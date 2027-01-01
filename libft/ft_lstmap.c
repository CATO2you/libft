/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymidris <aymidris@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 12:52:19 by aymidris          #+#    #+#             */
/*   Updated: 2026/10/29 17:49:10 by aymidris         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*ptr;
	t_list	*new_node;
	t_list	*head;
	void	*result;

	if (!lst || !f || !del)
		return (NULL);
	ptr = lst;
	head = NULL;
	while (ptr != NULL)
	{
		result = f(ptr->content);
		new_node = ft_lstnew(result);
		if (new_node == NULL)
		{
			del(result);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, new_node);
		ptr = ptr->next;
	}
	return (head);
}
