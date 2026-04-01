/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 11:03:16 by manferre          #+#    #+#             */
/*   Updated: 2026/04/01 12:53:40 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

# define BASE_10 "0123456789"
# define BASE_HEX_L "0123456789abcdef"
# define BASE_HEX_U "0123456789ABCDEF"

typedef struct s_flags
{
	int	minus;
	int	zero;
	int	width;
	int	precision;
	int	hash;
	int	space;
	int	plus;
	int	invalid;
	int	valid;
}	t_flags;

typedef struct s_state
{
	int	valid;
	int	invalid;
}	t_state;

int		ft_printf(const char *format, ...);
int		ft_print_int(int n, t_flags flags);
int		ft_print_unsigned(unsigned int n, t_flags flags);
int		ft_print_hex(unsigned int n, int upper, t_flags flags);
int		ft_print_str(char *str, t_flags flags);
int		ft_print_ptr(unsigned long ptr, t_flags flags);
int		ft_print_char(char c, t_flags flags);
int		ft_get_wrong_format(const char *format, t_flags flags);
void	ft_check_valid_format(const char *format, t_state *state);
int		ft_check_error(const char *format, t_state state);
void	ft_init_state(t_state *state);
t_flags	ft_parse_flags(const char **format);
int		ft_putchar(char c);
int		ft_putstr(char *str);
int		ft_strlen_printf(char *str);
int		ft_numlen(long n, int base);
void	ft_putnbr_base(unsigned long n, char *base);
int		ft_print_width(int width, char pad);

#endif
