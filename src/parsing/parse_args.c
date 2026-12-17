/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:28:45 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/15 21:26:38 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	add_word(t_ps *ps, const char *word)
{
	int	value;

	if (!parse_int_strict(word, &value))
		return (0);
	if (has_duplicate(&ps->a, value))
		return (0);
	return (stack_push_bottom(&ps->a, value));
}

static int	parse_one_arg(t_ps *ps, const char *arg)
{
	char	**words;
	int		i;
	int		ok;

	words = ft_split(arg, ' ');
	if (!words)
		return (0);
	ok = (words[0] != NULL);
	i = 0;
	while (ok && words[i])
	{
		ok = add_word(ps, words[i]);
		i++;
	}
	ft_free_split(words);
	return (ok);
}

int	parse_args(int argc, char **argv, int start_i, t_ps *ps)
{
	if (start_i >= argc)
		return (0);
	while (start_i < argc)
	{
		if (!parse_one_arg(ps, argv[start_i]))
			return (0);
		start_i++;
	}
	return (1);
}
