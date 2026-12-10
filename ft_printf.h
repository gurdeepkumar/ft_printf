/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gukumar <gukumar@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:56:11 by gukumar           #+#    #+#             */
/*   Updated: 2026/12/10 17:07:34 by gukumar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

# define HEX_BASE_L "0123456789abcdef"
# define HEX_BASE_H "0123456789ABCDEF"

int	ft_printf(const char *str_literal, ...);
int	ft_putchar(char c);
int	ft_putstr(char *str);
int	ft_putnbr(int n);
int	ft_putunsignednbr(unsigned int n);
int	ft_puthex(unsigned int n, char *base);
int	ft_putptr(void *ptr);

#endif