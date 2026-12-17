/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_labels.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*adaptive_class(double disorder)
{
	if (disorder < 0.2)
		return ("O(n^2)");
	if (disorder < 0.5)
		return ("O(n*sqrt(n))");
	return ("O(n log n)");
}

void	set_labels(t_ps *ps)
{
	t_bench	*b;

	b = &ps->bench;
	b->strat_name = "Adaptive";
	b->complexity = adaptive_class(b->disorder);
	if (ps->strategy == STRAT_SIMPLE)
	{
		b->strat_name = "Simple";
		b->complexity = "O(n^2)";
	}
	else if (ps->strategy == STRAT_MEDIUM)
	{
		b->strat_name = "Medium";
		b->complexity = "O(n*sqrt(n))";
	}
	else if (ps->strategy == STRAT_COMPLEX)
	{
		b->strat_name = "Complex";
		b->complexity = "O(n log n)";
	}
}
