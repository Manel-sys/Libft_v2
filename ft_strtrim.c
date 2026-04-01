/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:42:47 by manferre          #+#    #+#             */
/*   Updated: 2025/10/22 22:10:13 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isset(int c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	last;
	char	*new;

	if (!s1 || !set)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_strdup(""));
	i = 0;
	last = ft_strlen(s1);
	while (s1[i] != '\0' && ft_isset(s1[i], set))
		i++;
	while (ft_isset(s1[last - 1], set) && last > i)
		last--;
	new = malloc(sizeof(char) * (last - i + 1));
	if (!new)
		return (NULL);
	ft_strlcpy(new, s1 + i, last - i + 1);
	return (new);
}
