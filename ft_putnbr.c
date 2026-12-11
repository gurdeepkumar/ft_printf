/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:06:53 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/11 13:07:30 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	char	buffer[11];
	int		ndx;
	int		sign;
	long	num;

	sign = 1;
	ndx = 11;
	num = (long)n;
	if (n == 0)
		return (write(1, "0", 1));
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
	return (write(1, (buffer + ndx), 11 - ndx));
}

int	ft_putunsignednbr(unsigned int n)
{
	char	buffer[10];
	int		ndx;

	ndx = 10;
	if (n == 0)
		buffer[--ndx] = '0';
	else
	{
		while (n > 0)
		{
			buffer[--ndx] = (n % 10) + '0';
			n = n / 10;
		}
	}
	return (write(1, (buffer + ndx), 10 - ndx));
}
