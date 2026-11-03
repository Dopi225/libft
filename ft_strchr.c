/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:08:57 by boadopo           #+#    #+#             */
/*   Updated: 2026/10/31 03:32:39 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int				i;
	unsigned char	ret;

	i = 0;
	ret = (unsigned char)c;
	while (s[i])
	{
		if ((unsigned char)s[i] == ret)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	if ((unsigned char)s[i] == ret)
	{
		return ((char *)&s[i]);
	}
	return (NULL);
}
