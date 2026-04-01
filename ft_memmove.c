/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:24:53 by manferre          #+#    #+#             */
/*   Updated: 2025/10/22 22:07:25 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*to_set;
	const unsigned char	*to_cpy;

	if (n == 0 || dest == src)
		return (dest);
	to_set = (unsigned char *) dest;
	to_cpy = (const unsigned char *) src;
	if (to_set < to_cpy)
	{
		i = -1;
		while (++i < n)
			to_set[i] = to_cpy[i];
	}
	else
	{
		i = n;
		while (i-- > 0)
			to_set[i] = to_cpy[i];
	}
	return (dest);
}
