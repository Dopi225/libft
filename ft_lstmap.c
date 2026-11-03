/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 11:53:33 by boadopo           #+#    #+#             */
/*   Updated: 2026/10/29 13:40:46 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*nwl;
	t_list	*tmp;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	nwl = NULL;
	while (lst)
	{
		content = f(lst->content);
		tmp = ft_lstnew(content);
		if (!tmp)
		{
			del(content);
			ft_lstclear(&nwl, del);
			return (NULL);
		}
		ft_lstadd_back(&nwl, tmp);
		lst = lst->next;
	}
	return (nwl);
}
