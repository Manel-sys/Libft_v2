/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:55:49 by manferre          #+#    #+#             */
/*   Updated: 2025/10/21 11:51:17 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c < 127)
		return (_ISprint);
	return (0);
}

/* int	main(void)
{
	int n;

	n = '5';
	printf("Original: %d\nMy own: %d\n", isprint(n), ft_isprint(n));
	return (0);
} */
