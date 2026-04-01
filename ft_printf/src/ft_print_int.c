/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 10:49:50 by manferre          #+#    #+#             */
/*   Updated: 2025/11/20 22:03:04 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_get_int_length(int n, t_flags flags)
{
	int	len;

	len = ft_numlen((long) n, 10);
	if (flags.precision == 0 && n == 0)
		len = 0;
	if (flags.precision > len)
		len = flags.precision;
	if (n < 0 || flags.plus || flags.space)
		len++;
	return (len);
}

static int	ft_print_sign(int n, t_flags flags)
{
	int	count;

	count = 0;
	if (n < 0)
		count += ft_putchar('-');
	else if (flags.plus)
		count += ft_putchar('+');
	else if (flags.space)
		count += ft_putchar(' ');
	return (count);
}

static int	ft_print_left_padding(int n, t_flags flags)
{
	int	count;
	int	len;

	count = 0;
	len = ft_get_int_length(n, flags);
	if (!(flags.minus) && flags.zero && flags.precision < 0)
		count += ft_print_width(flags.width - len, '0');
	else if (!(flags.minus))
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}

static int	ft_print_int_precision(int n, t_flags flags)
{
	int	precision_zeros;
	int	len;
	int	count;

	precision_zeros = 0;
	count = 0;
	len = ft_get_int_length(n, flags);
	if (flags.precision > ft_numlen((long) n, 10))
		precision_zeros = flags.precision - ft_numlen((long) n, 10);
	count += ft_print_width(precision_zeros, '0');
	return (count);
}

int	ft_print_int(int n, t_flags flags)
{
	int		count;
	int		len;
	long	num;

	count = 0;
	num = n;
	len = ft_get_int_length(n, flags);
	if (flags.zero && flags.precision < 0)
		count += ft_print_sign(n, flags);
	count += ft_print_left_padding(n, flags);
	if (!(flags.zero && flags.precision < 0))
		count += ft_print_sign(n, flags);
	count += ft_print_int_precision(n, flags);
	if (num < 0)
		num *= -1;
	if (!(flags.precision == 0 && n == 0))
	{
		ft_putnbr_base(num, BASE_10);
		count += ft_numlen(num, 10);
	}
	if (flags.minus)
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}
