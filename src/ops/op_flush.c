/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_flush.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** The operations are kept in a buffer and cleaned before printing.
** An operation on one stack commutes with operations on the other one,
** so it can move back past them to cancel its inverse (ra / rra) or to
** merge with its twin on the other stack (ra + rb = rr).
*/
static int	remove_at(char *ops, int *len, int at)
{
	while (at + 1 < *len)
	{
		ops[at] = ops[at + 1];
		at++;
	}
	(*len)--;
	return (1);
}

static int	absorb(char *ops, int *len, int op)
{
	int	j;
	int	found;
	int	low;

	if (*len > 0 && ops[*len - 1] == op_inverse(op))
		return (remove_at(ops, len, *len - 1));
	if (op_side(op) == 3)
		return (0);
	low = op - (op_side(op) == 2);
	j = *len - 1;
	found = -1;
	while (j >= 0 && op_side(ops[j]) == 3 - op_side(op))
	{
		if (ops[j] == low + (op_side(op) == 1))
			found = j;
		j--;
	}
	if (j >= 0 && ops[j] == op_inverse(op))
		return (remove_at(ops, len, j));
	if (found < 0)
		return (0);
	ops[found] = (char)(low + 2);
	return (1);
}

static int	optimize_pass(t_ps *ps)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (i < ps->ops_len)
	{
		if (!absorb(ps->ops, &len, ps->ops[i]))
		{
			ps->ops[len] = ps->ops[i];
			len++;
		}
		i++;
	}
	i = (len != ps->ops_len);
	ps->ops_len = len;
	return (i);
}

void	ops_optimize(t_ps *ps)
{
	int	changed;

	changed = 1;
	while (changed)
		changed = optimize_pass(ps);
}

void	ops_flush(t_ps *ps)
{
	int	i;

	ops_optimize(ps);
	i = 0;
	while (i < ps->ops_len)
	{
		ps->bench.count[(int)ps->ops[i]]++;
		ft_putendl_fd(op_name(ps->ops[i]), 1);
		i++;
	}
	ps->bench.total_ops = ps->ops_len;
}
