/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dsoto-ga <dsoto-ga@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/17 15:07:24 by dsoto-ga          #+#    #+#             */
/*   Updated: 2026/07/02 19:03:53 by dsoto-ga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
			if (!format[i + 1] || (format[i + 1] == ' ' && !format[i + 2]))
				return (-1);
			return_value += ft_eval_type(format[i + 1], args);
			i++;
		}
		else
			return_value += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (return_value);
}
