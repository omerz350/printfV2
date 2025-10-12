/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 15:57:02 by ocelik            #+#    #+#             */
/*   Updated: 2025/10/12 15:57:02 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(const char format, va_list args)
{
	int	len;

	len = 0;
	if (format == 'c')
		len = len + ft_putchar(va_arg(args, int));
	else if (format == 's')
		len = len + ft_putstr(va_arg(args, char *));
	else if (format == 'p')
		len = len + ft_putptr(va_arg(args, void *));
	else if (format == 'd' || format == 'i')
		len = len + ft_putnbr(va_arg(args, int));
	else if (format == 'u')
		len = len + ft_putunbr(va_arg(args, unsigned int));
	else if (format == 'x')
		len = len + ft_puthex(va_arg(args, unsigned int), HEX_LOW);
	else if (format == 'X')
		len = len + ft_puthex(va_arg(args, unsigned int), HEX_UP);
	else if (format == '%')
		len = len + ft_putchar('%');
	return (len);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		len;

	va_start(args, format);
	len = 0;
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			if (*format)
				len += ft_format(*format, args);
		}
		else
		{
			len += ft_putchar(*format);
		}
		format++;
	}
	va_end(args);
	return (len);
}
