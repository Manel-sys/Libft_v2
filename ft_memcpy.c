/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 19:09:30 by manferre          #+#    #+#             */
/*   Updated: 2025/10/22 22:06:34 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*to_set;
	const unsigned char	*to_cpy;

	to_set = (unsigned char *) dest;
	to_cpy = (const unsigned char *) src;
	while (n > 0)
	{
		*to_set++ = *to_cpy++;
		n--;
	}
	return (dest);
}

/* int	main(void)
{
	char	p[] = "123456789";
	char	s[] = "123456789";

	memcpy(p+2, p, 5);
	ft_memcpy(s+2, s, 5);
	printf("Original: %s\n", p);
	printf("My own: %s\n", s);
	return(0);
} */
