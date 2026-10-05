/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/05 10:34:12 by mibonill          #+#    #+#             */
/*   Updated: 2026/10/05 12:29:08 by mibonill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>
#include <stdio.h>

int	ft_atoi(const char *str)
{
	int		i;
	int		sign;
	int		n;

	i = 0;
	n = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (ft_isdigit((int)str[i]))
	{
		n = n * 10 + (str[i] - '0');
		i++;
	}
	n *= sign;
	return (n);
}
/*
int main(void)
{
	const char	test[] = "   -1234sfa";
	int			res_ft;
	int			res_orig;

	res_ft = ft_atoi(test);
	res_orig = atoi(test);
	printf("Cadena a probar: \"%s\"\n", test);
	printf("Resultado ft_atoi: %d\n", res_ft);
	printf("Resultado atoi:    %d\n", res_orig);
	return (0);
}
*/
