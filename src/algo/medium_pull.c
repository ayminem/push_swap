/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_pull.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/18 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Pull-back of the chunk strategy. b always holds the ranks 0 .. size - 1,
** so its maximum is size - 1. When the second largest is cheaper to reach,
** it is pushed first, the maximum follows and sa puts them in order.
*/
static int	cost_to_top(t_stack *b, int index)
{
	int	r;

	r = shortest_rotation(stack_pos_by_index(b, index), b->size);
	if (r < 0)
		return (-r);
	return (r);
}

static void	push_index(t_ps *ps, int index)
{
	rotate_b(ps, shortest_rotation(stack_pos_by_index(&ps->b, index),
			ps->b.size));
	op_pa(ps);
}

void	medium_pull_back(t_ps *ps)
{
	int	top;

	while (ps->b.size > 0)
	{
		top = ps->b.size - 1;
		if (ps->b.size > 1
			&& cost_to_top(&ps->b, top - 1) < cost_to_top(&ps->b, top))
		{
			push_index(ps, top - 1);
			push_index(ps, top);
			op_sa(ps);
		}
		else
			push_index(ps, top);
	}
}
