/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcheaib <dcheaib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 20:07:11 by dcheaib           #+#    #+#             */
/*   Updated: 2026/11/20 21:20:43 by dcheaib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex(unsigned int n, char format)
{
	int		count;
	char	*digits;

	count = 0;
	if (format == 'x')
		digits = "0123456789abcdef";
	else
		digits = "0123456789ABCDEF";
	if (n >= 16)
		count += print_hex(n / 16, format);
	count += write(1, &digits[n % 16], 1);
	return (count);
}

int	print_hex_long(unsigned long n)
{
	int		count;
	char	*digits;

	digits = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += print_hex_long(n / 16);
	count += write(1, &digits[n % 16], 1);
	return (count);
}

int	print_pointer(void *ptr)
{
	unsigned long	addr;
	int				count;

	if (ptr == NULL)
		return (print_string("(nil)"));
	addr = (unsigned long)ptr;
	count = 0;
	count += print_string("0x");
	count += print_hex_long(addr);
	return (count);
}
