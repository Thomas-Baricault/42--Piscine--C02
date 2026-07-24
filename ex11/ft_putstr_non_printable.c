/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 17:01:24 by tbaricau          #+#    #+#             */
/*   Updated: 2025/08/31 17:26:28 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	to_hex(char c)
{
	if (c <= 9)
	{
		return ('0' + c);
	}
	else
	{
		return ('a' + (c - 10));
	}
}

void	ft_putstr_non_printable(char *str)
{
	char	c;

	while (*str)
	{
		if (32 <= *str && *str <= 126)
		{
			write(1, str, 1);
		}
		else
		{
			write(1, "\\", 1);
			c = to_hex((unsigned char)(*str) / 16);
			write(1, &c, 1);
			c = to_hex((unsigned char)(*str) % 16);
			write(1, &c, 1);
		}
		str++;
	}
	return ;
}
