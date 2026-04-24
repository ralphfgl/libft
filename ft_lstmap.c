/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rfeghali <rfeghali@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 18:14:39 by rfeghali          #+#    #+#             */
/*   Updated: 2026/04/23 19:23:18 by rfeghali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*cur;

	if (!lst || !f || !del)
		return (NULL);
	res = malloc(sizeof(t_list) * len);
	if (!res)
		return (NULL);
	cur = res;
	i = 0;
	while (lst)
	{
		cur->content = f(lst->content);
		cur = cur->next;
		lst = lst->next;
	}
	return (res);
}
