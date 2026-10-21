/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 18:57:42 by mibonill          #+#    #+#             */
/*   Updated: 2026/10/21 02:25:41 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*l;
	t_list	*nodo;
	void	*contenido;

	if (!lst || !del || !f)
		return (NULL);
	l = NULL;
	while (lst)
	{
		contenido = f(lst->content);
		nodo = ft_lstnew(contenido);
		if (!nodo)
		{
			del(contenido);
			ft_lstclear(&l, del);
			return (NULL);
		}
		ft_lstadd_back(&l, nodo);
		lst = lst->next;
	}
	return (l);
}
