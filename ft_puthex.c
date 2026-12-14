/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:11:15 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/14 19:06:10 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n, char *base)
{
	char	buffer[9];
	int		ndx;

	ndx = 9;
	buffer[--ndx] = '\0';
	if (n == 0)
		buffer[--ndx] = base[0];
	while (n > 0)
	{
		buffer[--ndx] = base[n % 16];
		n = n / 16;
	}
	return (ft_putstr(buffer + ndx));
}

int	ft_putptr(void *ptr)
{
	char				buffer[17];
	int					ndx;
	unsigned long long	n;
	int					ret;
	int					ret2;

	n = (unsigned long long)ptr;
	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	ndx = 17;
	buffer[--ndx] = '\0';
	if (n == 0)
		buffer[--ndx] = HEX_BASE_L[0];
	while (n > 0)
	{
		buffer[--ndx] = HEX_BASE_L[n % 16];
		n = n / 16;
	}
	ret = (ft_putstr("0x"));
	if (ret < 0)
		return (-1);
	ret2 = ft_putstr(buffer + ndx);
	if (ret2 < 0)
		return (-1);
	return (ret + ret2);
}
