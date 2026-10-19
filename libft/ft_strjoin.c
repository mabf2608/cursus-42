/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 09:48:37 by mibonill          #+#    #+#             */
/*   Updated: 2026/10/19 10:12:45 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	tamano_total;
	char	*ptr;

	if (!s1 || !s2)
		return (NULL);
	tamano_total = ft_strlen(s1) + ft_strlen(s2);
	ptr = (char *)malloc(sizeof(char) * (tamano_total + 1));
	if (!ptr)
		return (NULL);
	ft_strlcpy(ptr, s1, tamano_total + 1);
	ft_strlcat(ptr, s2, tamano_total + 1);
	return (ptr);
}
