/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 13:41:00 by boadopo           #+#    #+#             */
/*   Updated: 2026/10/31 00:53:32 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*ptr;
	const unsigned char	*ptd;

	ptr = (unsigned char *)dest;
	ptd = (const unsigned char *)src;
	if (ptr == ptd || n == 0)
		return (dest);
	if (ptr < ptd)
	{
		while (n-- > 0)
			*ptr++ = *ptd++;
	}
	else
	{
		while (n-- > 0)
			ptr[n] = ptd[n];
	}
	return (dest);
}
