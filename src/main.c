/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:24:39 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/13 18:47:34 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	run_strategy(t_ps *ps)
{
	if (ps->a.size <= 5)
		sort_small(ps);
	else if (ps->strategy == STRAT_SIMPLE)
		sort_simple(ps);
	else if (ps->strategy == STRAT_MEDIUM)
		sort_medium(ps);
	else if (ps->strategy == STRAT_COMPLEX)
		sort_complex(ps);
	else
		sort_adaptive(ps);
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	int		start;

	if (argc < 2)
		return (0);
	ps_init(&ps, 1);
	if (!parse_flags(argc, argv, &ps, &start))
		ps_error(&ps);
	if (!parse_args(argc, argv, start, &ps))
		ps_error(&ps);
	index_stack(&ps.a);
	ps.bench.disorder = compute_disorder(&ps.a);
	set_labels(&ps);
	if (!stack_is_sorted(&ps.a))
		run_strategy(&ps);
	ops_flush(&ps);
	if (ps.bench.enabled)
		bench_print(&ps);
	ps_cleanup(&ps);
	return (0);
}
