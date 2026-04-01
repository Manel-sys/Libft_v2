/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 15:16:55 by manferre          #+#    #+#             */
/*   Updated: 2025/11/20 22:06:58 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_prefix(int upper)
{
	int	count;

	count = 0;
	if (upper)
		count += ft_putstr("0X");
	else
		count += ft_putstr("0x");
	return (count);
}

static int	ft_get_hexa_len(unsigned int n, t_flags flags)
{
	int	len;

	len = ft_numlen((long) n, 16);
	if (flags.precision == 0 && n == 0)
		len = 0;
	if (flags.precision > len)
		len = flags.precision;
	if (flags.hash && n != 0)
		len += 2;
	return (len);
}

static int	ft_print_left_padding(unsigned int n, t_flags flags)
{
	int	len;
	int	count;

	len = ft_get_hexa_len(n, flags);
	count = 0;
	if (!(flags.minus) && flags.zero && flags.precision < 0)
		count += ft_print_width(flags.width - len, '0');
	else if (!(flags.minus))
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}

static int	ft_print_hexa_precision(unsigned int n, t_flags flags)
{
	int	precision_zeros;
	int	count;
	int	len;

	count = 0;
	precision_zeros = 0;
	len = ft_get_hexa_len(n, flags);
	if ((len > ft_numlen((long) n, 16)) && flags.hash)
		precision_zeros = len - ft_numlen((long) n, 16) - 2;
	else if ((len > ft_numlen((long) n, 16)) && !(flags.hash))
		precision_zeros = len - ft_numlen((long) n, 16);
	count += ft_print_width(precision_zeros, '0');
	return (count);
}

int	ft_print_hex(unsigned int n, int upper, t_flags flags)
{
	int				count;
	int				len;
	unsigned long	num;

	count = 0;
	num = n;
	len = ft_get_hexa_len(n, flags);
	if ((flags.hash) && (flags.zero && flags.precision < 0) && n != 0)
		count += ft_print_prefix(upper);
	count += ft_print_left_padding(n, flags);
	if (!(flags.precision == 0 && n == 0))
	{
		if (flags.hash && !(flags.zero && flags.precision < 0) && n != 0)
			count += ft_print_prefix(upper);
		count += ft_print_hexa_precision(n, flags);
		if (upper)
			ft_putnbr_base(num, BASE_HEX_U);
		else
			ft_putnbr_base(num, BASE_HEX_L);
		count += ft_numlen(num, 16);
	}
	if (flags.minus)
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}
