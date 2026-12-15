/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:00:34 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/15 21:12:30 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	if (write(1, &c, 1) != 1)
		return (-1);
	return (1);
}

int	ft_putstr(char *str)
{
	int	ndx;

	if (str == NULL)
		str = "(null)";
	ndx = 0;
	while (str[ndx])
	{
		if (ft_putchar(str[ndx]) < 0)
			return (-1);
		ndx++;
	}
	return (ndx);
}
