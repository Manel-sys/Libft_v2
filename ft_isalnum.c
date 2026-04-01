/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 15:24:26 by manferre          #+#    #+#             */
/*   Updated: 2025/10/20 13:23:36 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (_ISalnum);
	return (0);
}

/* int main(void)
{
	int a = 'a';
	printf("Original: %d", isalnum(a));
	printf("\nMyown: %d\n", ft_isalnum(a));
	return (0);
} */
