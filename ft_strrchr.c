/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rfeghali <rfeghali@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 13:15:13 by rfeghali          #+#    #+#             */
/*   Updated: 2026/04/26 16:46:29 by rfeghali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	len;
	char	uc;

	if (!s)
		return (NULL);
	len = ft_strlen(s);
	uc = (char)c;
	if (uc == '\0')
		return ((char *)(s + len));
	while (len)
	{
		if (s[--len] == uc)
			return ((char *)(s + len));
	}
	return (NULL);
}
