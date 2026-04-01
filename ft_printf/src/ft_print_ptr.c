/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 19:23:13 by manferre          #+#    #+#             */
/*   Updated: 2026/04/01 12:52:02 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_numlen_unsigned(unsigned long n, int base)
{
	int	len;

	len = 0;
	if (n == 0)
		return (1);
	while (n > 0)
	{
		len++;
		n /= base;
	}
	return (len);
}

static int	ft_left_padding(unsigned long ptr, t_flags flags)
{
	int	count;
	int	len;

	count = 0;
	len = ft_numlen(ptr, 16) + 2;
	if (!(flags.minus))
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}

int	ft_print_ptr(unsigned long ptr, t_flags flags)
{
	int	count;
	int	len;

	count = 0;
	if (ptr == 0)
	{
		len = ft_strlen_printf("(nil)");
		if (!(flags.minus))
			count += ft_print_width(flags.width - len, ' ');
		count += ft_putstr("(nil)");
		if (flags.minus)
			count += ft_print_width(flags.width - len, ' ');
	}
	else
	{
		len = ft_numlen_unsigned(ptr, 16) + 2;
		count += ft_left_padding(ptr, flags);
		count += ft_putstr("0x");
		ft_putnbr_base(ptr, BASE_HEX_L);
		count += ft_numlen_unsigned(ptr, 16);
		if (flags.minus)
			count += ft_print_width(flags.width - len, ' ');
	}
	return (count);
}
