/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:11:15 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/11 13:08:11 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n, char *base)
{
	char	buffer[8];
	int		ndx;

	ndx = 8;
	if (n == 0)
		buffer[--ndx] = base[0];
	while (n > 0)
	{
		buffer[--ndx] = base[n % 16];
		n = n / 16;
	}
	return (write(1, buffer + ndx, 8 - ndx));
}

int	ft_putptr(void *ptr)
{
	char				buffer[16];
	int					ndx;
	unsigned long long	n;
	int					ret;
	int					ret2;

	n = (unsigned long long)ptr;
	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	ndx = 16;
	if (n == 0)
		buffer[--ndx] = HEX_BASE_L[0];
	while (n > 0)
	{
		buffer[--ndx] = HEX_BASE_L[n % 16];
		n = n / 16;
	}
	ret = (write(1, "0x", 2));
	if (ret < 0)
		return (-1);
	ret2 = write(1, buffer + ndx, 16 - ndx);
	if (ret2 < 0)
		return (-1);
	return (ret + ret2);
}
