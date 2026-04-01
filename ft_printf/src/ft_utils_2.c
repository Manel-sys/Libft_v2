/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 11:32:32 by manferre          #+#    #+#             */
/*   Updated: 2025/11/27 11:26:51 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_aux_flag(t_flags flags)
{
	int	count;

	count = 0;
	if (flags.hash)
		count += ft_putchar('#');
	if (flags.plus)
		count += ft_putchar('+');
	else if (flags.space)
		count += ft_putchar(' ');
	if (flags.minus)
		count += ft_putchar('-');
	else if (flags.zero)
		count += ft_putchar('0');
	return (count);
}

int	ft_get_wrong_format(const char *format, t_flags flags)
{
	int	count;

	count = 0;
	count += ft_putchar('%');
	count += ft_print_aux_flag(flags);
	if (flags.width)
	{
		ft_putnbr_base(flags.width, BASE_10);
		count += ft_numlen(flags.width, 10);
	}
	if (flags.precision >= 0)
	{
		count += ft_putchar('.');
		ft_putnbr_base(flags.precision, BASE_10);
		count += ft_numlen(flags.precision, 10);
	}
	count += ft_putchar(*format);
	return (count);
}

void	ft_init_state(t_state *state)
{
	state->invalid = 0;
	state->valid = 0;
}

static int	ft_is_flag(const char *format)
{
	char	*flags;

	flags = "+-# 0";
	while (*flags)
	{
		if (*format == *flags)
			return (1);
		flags++;
	}
	return (0);
}

int	ft_check_error(const char *format, t_state state)
{
	if (*format == '%')
	{
		while (ft_is_flag(format + 1))
			format++;
		if (state.valid && !state.invalid && *(format + 1) == '\0')
			return (1);
		else
			return (0);
	}
	return (0);
}
