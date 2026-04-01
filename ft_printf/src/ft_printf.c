/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 12:34:45 by manferre          #+#    #+#             */
/*   Updated: 2025/11/27 11:15:18 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_width(int width, char pad)
{
	int	count;

	count = 0;
	while (width-- > 0)
		count += ft_putchar(pad);
	return (count);
}

void	ft_check_valid_format(const char *format, t_state *state)
{
	char	*valid_format;

	valid_format = "diusxXcp%";
	while (*valid_format)
	{
		if (*format == *valid_format)
		{
			state->valid = 1;
			return ;
		}
		valid_format++;
	}
	state->invalid = 1;
}

static int	ft_parse_format(const char *format, va_list args, t_flags flags)
{
	int	count;

	count = 0;
	if (*format == 'c')
		return (ft_print_char(va_arg(args, int), flags));
	else if (*format == 'd' || *format == 'i')
		return (ft_print_int(va_arg(args, int), flags));
	else if (*format == 'u')
		return (ft_print_unsigned(va_arg(args, unsigned int), flags));
	else if (*format == 'x')
		return (ft_print_hex(va_arg(args, unsigned int), 0, flags));
	else if (*format == 'X')
		return (ft_print_hex(va_arg(args, unsigned int), 1, flags));
	else if (*format == 's')
		return (ft_print_str(va_arg(args, char *), flags));
	else if (*format == 'p')
		return (ft_print_ptr(va_arg(args, unsigned long), flags));
	else if (*format == '%')
		return (ft_putchar('%'));
	else
		return (ft_get_wrong_format(format, flags));
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	t_flags	flags;
	t_state	state;

	ft_init_state(&state);
	count = 0;
	va_start(args, format);
	while (*format)
	{
		if (ft_check_error(format, state))
			return (-1);
		else if (*format == '%' && *(format + 1) != '\0')
		{
			format++;
			flags = ft_parse_flags(&format);
			ft_check_valid_format(format, &state);
			count += ft_parse_format(format, args, flags);
		}
		else
			count += ft_putchar(*format);
		format++;
	}
	va_end(args);
	return (count);
}
