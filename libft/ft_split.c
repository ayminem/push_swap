#include "libft.h"

static int	calculesize(char const *s, char c)
{
	int	i;
	int	result;

	i = 0;
	result = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			result++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (result);
}

static int	len(char const *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	*coppie(char const *s, char c)
{
	int		llen;
	int		n;
	char	*new;

	llen = len(s, c);
	new = malloc(llen + 1);
	if (!new)
		return (NULL);
	n = 0;
	while (n < llen)
	{
		new[n] = s[n];
		n++;
	}
	new[n] = '\0';
	return (new);
}

void	ft_free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

char	**ft_split(char const *s, char c)
{
	int		j;
	char	**p;

	if (!s)
		return (NULL);
	p = malloc(sizeof(char *) * (calculesize(s, c) + 1));
	if (!p)
		return (NULL);
	j = 0;
	while (*s)
	{
		if (*s == c)
			s++;
		else
		{
			p[j] = coppie(s, c);
			if (!p[j])
				return (ft_free_split(p), NULL);
			s += len(s, c);
			j++;
		}
	}
	p[j] = NULL;
	return (p);
}