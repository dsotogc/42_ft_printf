/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dsoto-ga <dsoto-ga@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:07:24 by dsoto-ga          #+#    #+#             */
/*   Updated: 2026/06/17 17:57:00 by dsoto-ga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include "utils.h"

int	ft_printf(char const *format, ...)
{
	va_list	args;
	int		return_value;
	int		i;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	return_value = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			
		}
		else
			return_value += ft_putchar();
			
	}
	va_end(args);
}
