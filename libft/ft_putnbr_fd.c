/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:50:03 by mibonill          #+#    #+#             */
/*   Updated: 2026/10/19 16:07:35 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_len(long num)
{
	size_t	i;

	if (num <= 0)
		i = 1;
	else
		i = 0;
	while (num != 0)
	{
		num /= 10;
		i++;
	}
	return (i);
}

void	ft_putnbr_fd(int n, int fd)
{
	long	num;
	size_t	len;
	char	*ptr;

	num = n;
	len = ft_len(num);
	ptr = (char *)malloc(sizeof(char) * (len + 1));
	if (!ptr)
		return ;
	ptr[len] = '\0';
	if (num == 0)
		ptr[0] = '0';
	if (num < 0)
	{
		ptr[0] = '-';
		num = -num;
	}
	while (num > 0)
	{
		len--;
		ptr[len] = (num % 10) + '0';
		num /= 10;
	}
	ft_putstr_fd(ptr, fd);
	free(ptr);
}
