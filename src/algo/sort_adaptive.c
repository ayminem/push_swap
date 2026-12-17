/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** disorder < 0.2        : insertion adaptation or quicksort, whichever
**                         prints fewer operations; both are within O(n^2)
** 0.2 <= disorder < 0.5 : three-way quicksort, O(n log n), within O(n sqrt n)
** disorder >= 0.5       : three-way quicksort, O(n log n)
*/
static int	*snapshot(t_ps *ps)
{
	int		*vals;
	t_node	*node;
	int		i;

	vals = malloc(sizeof(int) * ps->a.size);
	if (!vals)
		ps_error(ps);
	node = ps->a.top;
	i = 0;
	while (node)
	{
		vals[i] = node->value;
		node = node->next;
		i++;
	}
	return (vals);
}

static void	restore(t_ps *ps, int *vals, int n)
{
	int	i;

	stack_clear(&ps->a);
	stack_clear(&ps->b);
	ps->ops_len = 0;
	i = 0;
	while (i < n)
	{
		if (!stack_push_bottom(&ps->a, vals[i]))
		{
			free(vals);
			ps_error(ps);
		}
		i++;
	}
	index_stack(&ps->a);
}

static void	sort_low(t_ps *ps)
{
	int	*vals;
	int	n;
	int	cost;

	n = ps->a.size;
	vals = snapshot(ps);
	sort_insertion(ps);
	ops_optimize(ps);
	cost = ps->ops_len;
	restore(ps, vals, n);
	sort_complex(ps);
	ops_optimize(ps);
	if (ps->ops_len > cost)
	{
		restore(ps, vals, n);
		sort_insertion(ps);
	}
	free(vals);
}

void	sort_adaptive(t_ps *ps)
{
	if (ps->bench.disorder < 0.2)
		sort_low(ps);
	else
		sort_complex(ps);
}
