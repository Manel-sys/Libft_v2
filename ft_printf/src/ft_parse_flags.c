/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_flags.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 13:30:14 by manferre          #+#    #+#             */
/*   Updated: 2025/11/20 22:02:45 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_init_flags(t_flags *flags)
{
	flags->minus = 0;
	flags->zero = 0;
	flags->width = 0;
	flags->precision = -1;
	flags->hash = 0;
	flags->space = 0;
	flags->plus = 0;
}

static void	ft_parse_flag_chars(const char **format, t_flags *flags)
{
	while ((**format) && (**format == '+' || **format == '-'
			|| **format == ' ' || **format == '#' || **format == '0'))
	{
		if (**format == '+')
			flags->plus = 1;
		else if (**format == '-')
			flags->minus = 1;
		else if (**format == ' ')
			flags->space = 1;
		else if (**format == '0')
			flags->zero = 1;
		else if (**format == '#')
			flags->hash = 1;
		(*format)++;
	}
}

static void	ft_parse_width(const char **format, t_flags *flags)
{
	while ((**format) && (**format >= '0' && **format <= '9'))
	{
		flags->width = (flags->width * 10) + (**format - '0');
		(*format)++;
	}
}

static void	ft_parse_precision(const char **format, t_flags *flags)
{
	if (**format == '.')
	{
		flags->precision = 0;
		(*format)++;
		while (**format && (**format >= '0' && **format <= '9'))
		{
			flags->precision = (flags->precision * 10) + (**format - '0');
			(*format)++;
		}
	}
}

t_flags	ft_parse_flags(const char **format)
{
	t_flags	flags;

	ft_init_flags(&flags);
	ft_parse_flag_chars(format, &flags);
	ft_parse_width(format, &flags);
	ft_parse_precision(format, &flags);
	if (flags.plus)
		flags.space = 0;
	if (flags.minus)
		flags.zero = 0;
	return (flags);
}
