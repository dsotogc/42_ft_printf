/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_conversions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dsoto-ga <dsoto-ga@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/02 19:12:41 by dsoto-ga          #+#    #+#             */
/*   Updated: 2026/07/09 14:36:21 by dsoto-ga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (ft_putstr("(null)"));
	while (str[i])
		i += ft_putchar(str[i]);
	return (i);
}

int	ft_putptr(const void *ptr)
{
	int	len;

	len = 0;
	if (!ptr)
		return (ft_putstr("(nil)"));
	len += ft_putstr("0x");
	len += ft_putnbr_hex((unsigned long) ptr, 'x');
	return (len);
}

int	ft_putnbr(int n)
{
	int		len;
	long	num;

	num = n;
	len = 0;
	if (num < 0)
	{
		len += ft_putchar('-');
		num *= -1;
	}
	if (num >= 10)
		len += ft_putnbr(num / 10);
	len += ft_putchar(num % 10 + '0');
	return (len);
}

int	ft_putnbr_unsigned(unsigned int n)
{
	int				len;
	unsigned long	num;

	num = n;
	len = 0;
	if (num >= 10)
		len += ft_putnbr_unsigned(num / 10);
	len += ft_putchar(num % 10 + '0');
	return (len);
}

int	ft_putnbr_hex(unsigned long n, char type)
{
	char			*base;
	int				len;

	len = 0;
	if (type == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	if (n >= 16)
		len += ft_putnbr_hex(n / 16, type);
	len += ft_putchar(base[n % 16]);
	return (len);
}
