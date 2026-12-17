/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   greedy_insert.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	target_pos(t_stack *a, int idx)
{
	t_node	*node;
	int		best;
	int		pos;
	int		i;

	best = -1;
	pos = 0;
	node = a->top;
	i = 0;
	while (node)
	{
		if (node->index > idx && (best < 0 || node->index < best))
		{
			best = node->index;
			pos = i;
		}
		node = node->next;
		i++;
	}
	if (best < 0)
		return (stack_min_pos(a));
	return (pos);
}

static void	try_cost(t_cost *c, int ra, int rb)
{
	int	x;
	int	y;
	int	total;

	x = ra;
	if (x < 0)
		x = -x;
	y = rb;
	if (y < 0)
		y = -y;
	total = x + y;
	if ((ra >= 0) == (rb >= 0) && x > y)
		total = x;
	else if ((ra >= 0) == (rb >= 0))
		total = y;
	if (total < c->total)
	{
		c->a = ra;
		c->b = rb;
		c->total = total;
	}
}

static void	cost_of(t_ps *ps, t_cost *c, int pos_a, int pos_b)
{
	c->total = INT_MAX;
	try_cost(c, pos_a, pos_b);
	try_cost(c, pos_a - ps->a.size, pos_b - ps->b.size);
	try_cost(c, pos_a, pos_b - ps->b.size);
	try_cost(c, pos_a - ps->a.size, pos_b);
}

static void	find_cheapest(t_ps *ps, t_cost *best)
{
	t_node	*node;
	t_cost	c;
	int		j;

	best->total = INT_MAX;
	node = ps->b.top;
	j = 0;
	while (node && j < best->total)
	{
		cost_of(ps, &c, target_pos(&ps->a, node->index), j);
		if (c.total < best->total)
			*best = c;
		node = node->next;
		j++;
	}
}

void	insert_back(t_ps *ps)
{
	t_cost	best;

	while (ps->b.size > 0)
	{
		find_cheapest(ps, &best);
		rotate_both(ps, best.a, best.b);
		op_pa(ps);
	}
	bring_min_to_top(ps);
}
