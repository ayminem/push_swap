/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/18 12:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Chunk sort, O(n * sqrt(n)) operations.
** pushed counts the numbers already in b. The top of a is pushed to b
** when its rank is below pushed + step (step is about 2 * sqrt(n));
** if its rank is even below pushed, it is also rotated to the bottom of
** b so the small ranks gather there. Any other number is rotated with ra.
** Then the maximum of b is rotated to the top by the shorter way and
** pushed back to a, until b is empty.
*/
static int	chunk_step(int n)
{
	int	root;

	root = 1;
	while ((root + 1) * (root + 1) <= n)
		root++;
	return (root * 2);
}

static void	push_chunks(t_ps *ps, int step)
{
	int	pushed;
	int	idx;

	pushed = 0;
	while (ps->a.size > 0)
	{
		idx = ps->a.top->index;
		if (idx < pushed + step)
		{
			op_pb(ps);
			if (idx < pushed)
				op_rb(ps);
			pushed++;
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
