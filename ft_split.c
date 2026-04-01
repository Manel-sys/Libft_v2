/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manferre <manferre@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 18:29:36 by manferre          #+#    #+#             */
/*   Updated: 2025/10/22 22:08:27 by manferre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_word_count(char const *s, char c)
{
	size_t	i;
	int		counter;

	i = 0;
	counter = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		if (s[i] != '\0' && s[i] != c)
		{
			counter++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
	}
	return (counter);
}

static	char	*ft_get_word(char const *s, char c)
{
	char	*new_word;
	size_t	i;
	size_t	j;

	i = 0;
	while (s[i] != '\0' && s[i] != c)
		i++;
	new_word = malloc(sizeof(char) * (i + 1));
	if (!new_word)
		return (NULL);
	j = 0;
	while (j < i)
	{
		new_word[j] = s[j];
		j++;
	}
	new_word[j] = '\0';
	return (new_word);
}

static void	ft_free_split(char **word_tab, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		free(word_tab[i]);
		i++;
	}
	free(word_tab);
}

static char	**ft_fill_tab(char **word_tab, char const *s, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && s[i] == c)
			i++;
		if (s[i] != '\0' && s[i] != c)
		{
			word_tab[j] = ft_get_word(&s[i], c);
			if (!word_tab[j])
				return (ft_free_split(word_tab, j), NULL);
			j++;
			while (s[i] != '\0' && s[i] != c)
				i++;
		}
	}
	word_tab[j] = NULL;
	return (word_tab);
}

char	**ft_split(char const *s, char c)
{
	char	**word_tab;

	if (!s)
		return (NULL);
	word_tab = malloc(sizeof(char *) * (ft_word_count(s, c) + 1));
	if (!word_tab)
		return (NULL);
	word_tab = ft_fill_tab(word_tab, s, c);
	return (word_tab);
}
