/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Chunk sort, O(n * sqrt(n)) operations.
** The ranks are cut into chunks of about 2 * sqrt(n). Stack a is swept
** with ra and every rank of the current chunk is pushed to b; the lower
** half of a chunk is rotated to the bottom of b. Then the maximum of b,
** which is always within one chunk of the top or the bottom, is pulled
** back to a until b is empty.
*/
static int	chunk_step(int n)
{
	int	root;

	root = 1;
	while ((root + 1) * (root + 1) <= n)
		root++;
	return (root * 2);
}

static void	rotate_low(t_ps *ps, int pushed, int step)
{
	if (ps->a.size > 0 && ps->a.top->index >= (pushed / step + 1) * step)
		op_rr(ps);
	else
		op_rb(ps);
}

static void	push_chunks(t_ps *ps, int step)
{
	int	pushed;
	int	idx;

	pushed = 0;
	while (ps->a.size > 0)
	{
		idx = ps->a.top->index;
		if (idx < (pushed / step + 1) * step)
		{
			op_pb(ps);
			pushed++;
			if (idx % step < step / 2)
				rotate_low(ps, pushed, step);
		}
		else
			op_ra(ps);
	}
}

static void	pull_back(t_ps *ps)
{
	while (ps->b.size > 0)
	{
		rotate_b(ps, shortest_rotation(stack_max_pos(&ps->b), ps->b.size));
		op_pa(ps);
	}
}

void	sort_medium(t_ps *ps)
{
	push_chunks(ps, chunk_step(ps->a.size));
	pull_back(ps);
}
