/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 18:45:45 by manferre          #+#    #+#             */
/*   Updated: 2025/10/22 22:01:30 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*to_set;
	size_t			i;

	to_set = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		to_set[i] = 0;
		i++;
	}
}
