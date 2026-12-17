/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:51:19 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/14 12:20:01 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(const char *arg, t_ps *ps)
{
	if (ft_strcmp(arg, "--bench") == 0)
		ps->bench.enabled = 1;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		ps->strategy = STRAT_ADAPTIVE;
	else if (ft_strcmp(arg, "--simple") == 0)
		ps->strategy = STRAT_SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		ps->strategy = STRAT_MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		ps->strategy = STRAT_COMPLEX;
	else
		return (0);
	return (1);
}

int	parse_flags(int argc, char **argv, t_ps *ps, int *start_index)
{
	int	i;

	i = 1;
	while (i < argc && ft_strncmp(argv[i], "--", 2) == 0)
	{
		if (!set_flag(argv[i], ps))
			return (0);
		i++;
	}
	*start_index = i;
	return (1);
}
