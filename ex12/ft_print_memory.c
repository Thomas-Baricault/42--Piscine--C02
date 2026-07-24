/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 16:07:02 by tbaricau          #+#    #+#             */
/*   Updated: 2025/08/31 17:24:40 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_hex(char c)
{
	if (c <= 9)
		c += '0';
	else
		c = 'a' + c - 10;
	write(1, &c, 1);
	return ;
}

void	print_address(void *addr, int i)
{
	unsigned long long	n;

	if (i == 16)
		return ;
	n = (unsigned long long)addr;
	print_address((void *)(n >> 4), i + 1);
	print_hex(n % 16);
	if (i == 0)
		write(1, ":", 1);
	return ;
}

void	print_blank(unsigned int n)
{
	while (n > 0)
	{
		write(1, " ", 1);
		n--;
	}
	return ;
}

void	print_str(char *str, unsigned int n)
{
	while (n > 0)
	{
		if (32 <= *str && *str <= 126)
			write(1, str, 1);
		else
			write(1, ".", 1);
		str++;
		n--;
	}
	return ;
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	i;
	int				mod;

	i = 0;
	while (i < size)
	{
		mod = i % 16;
		if (mod == 0)
			print_address(addr + i, 0);
		if (i % 2 == 0)
			write(1, " ", 1);
		print_hex(*((unsigned char *)(addr + i)) / 16);
		print_hex(*((unsigned char *)(addr + i)) % 16);
		if (mod == 15 || i == size - 1)
		{
			print_blank((15 - mod) * 2 + (15 - mod) / 2);
			write(1, " ", 1);
			print_str(addr + i - mod, mod + 1);
			write(1, "\n", 1);
		}
		i++;
	}
	return (addr);
}
