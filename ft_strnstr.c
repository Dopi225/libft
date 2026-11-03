/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 17:47:54 by boadopo           #+#    #+#             */
/*   Updated: 2026/10/31 04:15:53 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (!little[0])
		return ((char *)big);
	while (i < n && big[i])
	{
		j = 0;
		while (i + j < n && big[i + j] == little[j])
		{
			j++;
			if (!little[j])
			{
				return ((char *)&big[i]);
			}
		}
		i++;
	}
	return (NULL);
}
