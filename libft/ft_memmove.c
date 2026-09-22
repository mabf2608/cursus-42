/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/22 17:55:27 by mibonill          #+#    #+#             */
/*   Updated: 2026/09/22 18:26:57 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t n)
{
	unsigned char		*p1;
	const unsigned char	*p2;
	size_t				i;

	if (!dst && !src)
		return (dst);
	p1 = (unsigned char *)dst;
	p2 = (const unsigned char *)src;
	if (dst > src)
	{
		i = n;
		while (i > 0)
		{
			i--;
			p1[i] = p2[i];
		}
		return (dst);
	}
	else
		return (ft_memcpy(dst, src, n));
}
