/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:09:54 by manferre          #+#    #+#             */
/*   Updated: 2026/04/01 12:50:40 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static	int	ft_get_str_len(char *str, t_flags flags)
{
	int	len;

	len = ft_strlen_printf(str);
	if (flags.precision >= 0 && flags.precision < len)
		len = flags.precision;
	return (len);
}

static int	ft_left_padding(char *str, t_flags flags)
{
	int	count;
	int	len;

	count = 0;
	len = ft_get_str_len(str, flags);
	if (!(flags.minus))
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}

static int	ft_put_precision_str(char *str, t_flags flags)
{
	int	count;
	int	len;
	int	i;

	i = 0;
	count = 0;
	len = ft_get_str_len(str, flags);
	while (i < len)
	{
		count += ft_putchar(str[i]);
		i++;
	}
	return (count);
}

int	ft_print_str(char *str, t_flags flags)
{
	int	count;
	int	len;

	count = 0;
	if (!str)
	{
		if (flags.precision >= 6)
			str = "(null)";
		else
			str = "";		
	}
	len = ft_get_str_len(str, flags);
	count += ft_left_padding(str, flags);
	count += ft_put_precision_str(str, flags);
	if (flags.minus)
		count += ft_print_width(flags.width - len, ' ');
	return (count);
}
