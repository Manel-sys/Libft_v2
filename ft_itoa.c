/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 19:22:37 by manferre          #+#    #+#             */
/*   Updated: 2025/10/15 21:17:22 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_get_digits(int n)
{
	long	nbr;
	size_t	digits;

	digits = 0;
	nbr = n;
	if (nbr == 0)
		return (1);
	if (nbr < 0)
	{
		digits++;
		nbr *= -1;
	}
	while (nbr > 0)
	{
		digits++;
		nbr = nbr / 10;
	}
	return (digits);
}

static char	*ft_fill_arr(char *arr, long nbr, size_t digits)
{
	if (nbr == 0)
		arr[0] = '0';
	else
	{
		if (nbr < 0)
		{
			arr[0] = '-';
			nbr *= -1;
		}
		digits--;
		while (nbr > 0)
		{
			arr[digits] = (nbr % 10) + '0';
			nbr = nbr / 10;
			digits--;
		}
	}
	return (arr);
}

char	*ft_itoa(int n)
{
	char	*result;
	long	nbr;
	size_t	digits;

	nbr = n;
	digits = ft_get_digits(n);
	result = malloc(sizeof(char) * (digits + 1));
	if (!result)
		return (NULL);
	result[digits] = '\0';
	return (ft_fill_arr(result, nbr, digits));
}
