/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ocelik <ocelik@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 16:13:06 by ocelik            #+#    #+#             */
/*   Updated: 2025/10/12 16:13:06 by ocelik           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	int	len;

	if (ptr == NULL)
	{
		len = ft_putstr("(nil)");
		return (len);
	}
	len = ft_putstr("0x");
	len += ft_puthex((unsigned long)ptr, HEX_LOW);
	return (len);
}
