/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:56:08 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/10 17:09:59 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_format(char spec, va_list *args)
{
	if (spec == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (spec == 's')
		return (ft_putstr(va_arg(*args, char *)));
	if (spec == 'd' || spec == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	if (spec == 'u')
		return (ft_putunsignednbr(va_arg(*args, unsigned int)));
	if (spec == 'x')
		return (ft_puthex(va_arg(*args, unsigned int), HEX_BASE_L));
	if (spec == 'X')
		return (ft_puthex(va_arg(*args, unsigned int), HEX_BASE_H));
	if (spec == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	if (spec == '%')
		return (ft_putchar('%'));
	return (-1);
}

int	ft_printf(const char *str_literal, ...)
{
	va_list	args;
	int		count;
	int		ret;

	if (!str_literal)
		return (-1);
	count = 0;
	va_start(args, str_literal);
	while (*str_literal)
	{
		if (*str_literal == '%')
			ret = handle_format(*(++str_literal), &args);
		else
			ret = ft_putchar(*str_literal);
		if (ret < 0)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
		str_literal++;
	}
	va_end(args);
	return (count);
}
