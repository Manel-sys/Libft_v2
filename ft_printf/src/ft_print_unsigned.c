/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 14:37:51 by manferre          #+#    #+#             */
/*   Updated: 2025/11/20 22:06:19 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	ft_get_unsign_len(unsigned int n, t_flags flags)
{
	int	len;

	len = ft_numlen((long) n, 10);
	if (flags.precision == 0 && n == 0)
		len = 0;
	if (flags.precision > ft_numlen((long) n, 10))
		len = flags.precision;
	return (len);
}

static int	ft_print_left_padding(unsigned int n, t_flags flags)
{
	int	len;
	int	count;

	count = 0;
	len = ft_get_unsign_len(n, flags);
	if ((!flags.minus) && flags.zero && flags.precision < 0)
		count += ft_print_width(flags.width - len, '0');
	else if ((!flags.minus))
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}

static int	ft_print_unsign_precision(unsigned int n, t_flags flags)
{
	int	precision_zeros;
	int	count;
	int	len;

	count = 0;
	precision_zeros = 0;
	len = ft_get_unsign_len(n, flags);
	if (len > ft_numlen((long) n, 10))
		precision_zeros = len - ft_numlen((long) n, 10);
	count += ft_print_width(precision_zeros, '0');
	return (count);
}

int	ft_print_unsigned(unsigned int n, t_flags flags)
{
	int				count;
	unsigned long	num;
	int				len;

	num = n;
	count = 0;
	len = ft_get_unsign_len(n, flags);
	count += ft_print_left_padding(n, flags);
	count += ft_print_unsign_precision(n, flags);
	if (!(flags.precision == 0 && n == 0))
	{
		ft_putnbr_base(num, BASE_10);
		count += ft_numlen(num, 10);
	}
	if (flags.minus)
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}
