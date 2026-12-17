/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_count(const char *name, long count)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd((int)count, 2);
}

static void	put_disorder(double disorder)
{
	long	v;

	v = (long)(disorder * 10000.0 + 0.5);
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd((int)(v / 100), 2);
	ft_putchar_fd('.', 2);
	ft_putchar_fd((char)('0' + v % 100 / 10), 2);
	ft_putchar_fd((char)('0' + v % 10), 2);
	ft_putstr_fd("%\n", 2);
}

static void	put_op_counts(const t_bench *b)
{
	int	op;

	ft_putstr_fd("[bench]", 2);
	op = 0;
	while (op < OP_COUNT)
	{
		ft_putstr_fd("  ", 2);
		ft_putstr_fd(op_name(op), 2);
		put_count(": ", b->count[op]);
		if (op == OP_PB)
			ft_putstr_fd("\n[bench]", 2);
		op++;
	}
	ft_putchar_fd('\n', 2);
}

void	bench_print(const t_ps *ps)
{
	put_disorder(ps->bench.disorder);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(ps->bench.strat_name, 2);
	ft_putstr_fd(" / ", 2);
	ft_putendl_fd(ps->bench.complexity, 2);
	put_count("[bench] total_ops: ", ps->bench.total_ops);
	ft_putchar_fd('\n', 2);
	put_op_counts(&ps->bench);
}
