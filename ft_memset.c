/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 17:56:55 by manferre          #+#    #+#             */
/*   Updated: 2025/10/14 23:34:09 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*to_set;

	i = 0;
	to_set = (unsigned char *) s;
	while (i < n)
	{
		to_set[i] = (unsigned char) c;
		i++;
	}
	return (s);
}
