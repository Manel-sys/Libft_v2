/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:26:44 by manferre          #+#    #+#             */
/*   Updated: 2025/10/24 16:59:38 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new;
	size_t	total_l;

	if (!s1 && !s2)
		return (NULL);
	if (!s1 && s2)
		return (ft_strdup(s2));
	if (s1 && !s2)
		return (ft_strdup(s1));
	total_l = ft_strlen(s1) + ft_strlen(s2);
	new = malloc(sizeof(char) * (total_l + 1));
	if (!new)
		return (NULL);
	ft_strlcpy(new, s1, (ft_strlen(s1) + 1));
	ft_strlcat(new, s2, (total_l + 1));
	return (new);
}
