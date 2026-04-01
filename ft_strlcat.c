/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 22:07:27 by manferre          #+#    #+#             */
/*   Updated: 2025/10/21 21:39:17 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	l_dst;
	size_t	l_src;
	size_t	i;
	size_t	total_l;	

	i = 0;
	total_l = 0;
	l_dst = ft_strlen(dst);
	l_src = ft_strlen(src);
	if (size > l_dst)
		total_l = l_dst + l_src;
	else
		total_l = l_src + size;
	while (src[i] != '\0' && size > l_dst + 1)
	{
		dst[l_dst] = src[i];
		l_dst++;
		i++;
	}
	dst[l_dst] = '\0';
	return (total_l);
}
