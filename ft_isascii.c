/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:52:02 by manferre          #+#    #+#             */
/*   Updated: 2025/10/20 14:14:11 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}

/* int	main(void)
{
	int	c;
	int	d;
	
	c = 27;
	d = 128;
	printf("Original: %d\nMy own: %d\n", __isascii(c), ft_isascii(c));
	printf("Original: %d\nMy own: %d\n", __isascii(d), ft_isascii(d));
	return (0);
} */
