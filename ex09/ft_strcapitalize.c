/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaricau <tbaricau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 14:26:08 by tbaricau          #+#    #+#             */
/*   Updated: 2025/08/28 16:10:13 by tbaricau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_digit(char c)
{
	return ('0' <= c && c <= '9');
}

int	is_upper(char c)
{
	return ('A' <= c && c <= 'Z');
}

int	is_lower(char c)
{
	return ('a' <= c && c <= 'z');
}

char	*ft_strcapitalize(char *str)
{
	char	*ptr;
	int		previous_in;
	int		in_word;

	ptr = str;
	in_word = 0;
	while (*str)
	{
		previous_in = in_word;
		in_word = is_digit(*str) || is_upper(*str) || is_lower(*str);
		if (previous_in && in_word && is_upper(*str))
		{
			*str = (*str - 'A') + 'a';
		}
		else if (!previous_in && in_word && is_lower(*str))
		{
			*str = (*str - 'a') + 'A';
		}
		str++;
	}
	return (ptr);
}
