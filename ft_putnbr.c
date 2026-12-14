/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:06:53 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/14 19:01:55 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_zero(void)
{
	if (ft_putchar('0') < 0)
		return (-1);
	return (1);
}

int	ft_putnbr(int n)
{
	char	buffer[12];
	int		ndx;
	int		sign;
	long	num;

	sign = 1;
	ndx = 12;
	num = (long)n;
	if (n == 0)
		return (print_zero());
	buffer[--ndx] = '\0';
	if (num < 0)
	{
		sign = -1;
		num = -num;
	}
	while (num > 0)
	{
		buffer[--ndx] = (num % 10) + '0';
		num = num / 10;
	}
	if (sign == -1)
		buffer[--ndx] = '-';
	return (ft_putstr(buffer + ndx));
}

int	ft_putunsignednbr(unsigned int n)
{
	char	buffer[11];
	int		ndx;

	ndx = 11;
	if (n == 0)
	{
		if (ft_putchar('0') < 0)
			return (-1);
		return (1);
	}
	buffer[--ndx] = '\0';
	while (n > 0)
	{
		buffer[--ndx] = (n % 10) + '0';
		n = n / 10;
	}
	return (ft_putstr(buffer + ndx));
}
