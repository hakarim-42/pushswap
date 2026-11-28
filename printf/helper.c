/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcheaib <dcheaib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:35:36 by dcheaib           #+#    #+#             */
/*   Updated: 2026/11/20 21:29:39 by dcheaib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_char(int c)
{
	return (write(1, &c, 1));
}

int	print_string(char *c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	if (c == NULL)
		c = "(null)";
	while (c[i])
	{
		count += write(1, &c[i], 1);
		i++;
	}
	return (count);
}

int	print_number(int n)
{
	long	num;
	int		count;
	char	c;

	count = 0;
	num = n;
	if (num < 0)
	{
		count += write(1, "-", 1);
		num = -num;
	}
	if (num >= 10)
		count += print_number(num / 10);
	c = (num % 10) + '0';
	count += write(1, &c, 1);
	return (count);
}

int	print_unsigned(unsigned int n)
{
	int		count;
	char	c;

	count = 0;
	if (n >= 10)
		count += print_unsigned(n / 10);
	c = (n % 10) + '0';
	count += write(1, &c, 1);
	return (count);
}
