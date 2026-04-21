/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rfeghali <rfeghali@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:27:02 by rfeghali          #+#    #+#             */
/*   Updated: 2026/04/20 19:31:47 by rfeghali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*ptr;
	unsigned char	uc;

	if (!s)
		return (NULL);
	ptr = (unsigned char *)s;
	uc = (unsigned char)c;
	i = 0;
	while (ptr[i] && i < n)
	{
		ptr[i] = uc;
		i++;
	}
	return (s);
}
