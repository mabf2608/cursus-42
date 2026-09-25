/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/25 17:02:27 by mibonill          #+#    #+#             */
/*   Updated: 2026/09/25 17:10:42 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*aux;
	size_t	i;
	size_t	slen;

	slen = ft_strlen(s);
	i = 0;
	aux = NULL;
	while (i <= slen)
	{
		if (s[i] == (char)c)
			aux = (char *)&s[i];
		i++;
	}
	return (aux);
}
