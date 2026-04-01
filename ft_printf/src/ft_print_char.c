/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 20:08:48 by manferre          #+#    #+#             */
/*   Updated: 2025/11/19 20:13:42 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(char c, t_flags flags)
{
	int	count;

	count = 0;
	if (!(flags.minus))
		count += ft_print_width(flags.width - 1, ' ');
	count += ft_putchar(c);
	if (flags.minus)
		count += ft_print_width(flags.width -1, ' ');
	return (count);
}
