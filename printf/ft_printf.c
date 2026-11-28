/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dcheaib <dcheaib@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:51:15 by dcheaib           #+#    #+#             */
/*   Updated: 2026/11/28 14:08:37 by dcheaib          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	get_specifiers(va_list *arg, char specifier)
{
	if (specifier == 'c')
		return (print_char(va_arg(*arg, int)));
	if (specifier == 's')
		return (print_string(va_arg(*arg, char *)));
	if (specifier == 'd' || specifier == 'i')
		return (print_number(va_arg(*arg, int)));
	if (specifier == 'u')
		return (print_unsigned(va_arg(*arg, unsigned int)));
	if (specifier == 'x' || specifier == 'X')
		return (print_hex(va_arg(*arg, unsigned int), specifier));
	if (specifier == 'p')
		return (print_pointer(va_arg(*arg, void *)));
	if (specifier == '%')
		return (print_char('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	arg;
	int		i;
	int		len;

	len += write(1, &format[i], 1);
	if (format == NULL)
		return (-1);
	i = 0;
	len = 0;
	va_start(arg, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] != '\0')
		{
			len += get_specifiers(&arg, format[i + 1]);
			i++;
		}
		else
			len += write(1, &format[i], 1);
		i++;
	}
	va_end(arg);
	return (len);
}
