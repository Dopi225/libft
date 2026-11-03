/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 18:07:09 by boadopo           #+#    #+#             */
/*   Updated: 2026/10/31 04:20:50 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	is_white_space(char c)
{
	if ((c >= 9 && c <= 13) || (c == 32))
		return (1);
	else
		return (0);
}

static int	is_signe(char x)
{
	if (x == '-' || x == '+')
		return (1);
	else
		return (0);
}

static int	is_numeric(char y)
{
	if (y >= '0' && y <= '9')
		return (1);
	else
		return (0);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	res;
	int	negativ;

	i = 0;
	negativ = 1;
	res = 0;
	while (is_white_space(nptr[i]) == 1)
	{
		i++;
	}
	if (is_signe(nptr[i]) == 1)
	{
		if (nptr[i] == '-')
			negativ = -negativ;
		i++;
	}
	while (is_numeric(nptr[i]) == 1)
	{
		res = res * 10 + nptr[i] - '0';
		i++;
	}
	return (res * negativ);
}
