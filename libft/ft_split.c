/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:02:33 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:15 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_free_split(char **arr)
{
	size_t	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static size_t	count_words(const char *s, char c)
{
	size_t	count;
	size_t	i;

	count = 0;
	i = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	*next_word(const char *s, char c, size_t *i)
{
	size_t	start;

	while (s[*i] && s[*i] == c)
		(*i)++;
	start = *i;
	while (s[*i] && s[*i] != c)
		(*i)++;
	return (ft_substr(s, (unsigned int)start, *i - start));
}

char	**ft_split(const char *s, char c)
{
	char	**res;
	size_t	words;
	size_t	i;
	size_t	pos;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	res = (char **)ft_calloc(words + 1, sizeof(char *));
	if (!res)
		return (NULL);
	i = 0;
	pos = 0;
	while (i < words)
	{
		res[i] = next_word(s, c, &pos);
		if (!res[i])
		{
			ft_free_split(res);
			return (NULL);
		}
		i++;
	}
	return (res);
}
