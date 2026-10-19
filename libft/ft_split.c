/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 10:53:07 by mibonill          #+#    #+#             */
/*   Updated: 2026/10/19 15:11:16 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_countwords(char const *s, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	**ft_freeall(char **ptrs, size_t i)
{
	while (i > 0)
	{
		i--;
		free(ptrs[i]);
	}
	free(ptrs);
	return (NULL);
}

static char	**ft_fillwords(char const *s, char c, char **ptrs)
{
	size_t		i;
	char const	*aux;

	i = 0;
	while (*s != '\0')
	{
		if (*s == c)
			s++;
		else
		{
			aux = s;
			while (*s != c && *s != '\0')
				s++;
			ptrs[i] = ft_substr(aux, 0, s - aux);
			if (!ptrs[i])
			{
				ft_freeall(ptrs, i);
				return (NULL);
			}
			else
				i++;
		}
	}
	ptrs[i] = NULL;
	return (ptrs);
}

char	**ft_split(char const *s, char c)
{
	size_t	n_palabras;
	char	**ptrs;

	if (!s)
		return (NULL);
	n_palabras = ft_countwords(s, c);
	ptrs = (char **)malloc(sizeof(char *) * (n_palabras + 1));
	if (!ptrs)
		return (NULL);
	return (ft_fillwords(s, c, ptrs));
}
