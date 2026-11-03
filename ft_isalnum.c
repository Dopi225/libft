/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 10:58:29 by boadopo           #+#    #+#             */
/*   Updated: 2026/10/31 03:11:50 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (!(ft_isalpha(c) || ft_isdigit(c)))
	{
		return (0);
	}
	return (1);
}

/*
#include <stdio.h>
#include <ctype.h>
 
#define UPPER_LIMIT   0xFF
 
int main(void)
{
   int ch;
 
   for ( ch = 0; ch  <= UPPER_LIMIT; ++ch )
   {
      printf("%3d ", ch);
      printf("%#04x ", ch);
      printf("%3s ", ft_isalnum(ch)  ? "AN" : " ");
 
      putchar('\n');
   }
}
*/
