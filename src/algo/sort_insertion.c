/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_insertion.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Insertion sort adaptation, O(n^2) operations.
** The longest increasing subsequence of a is kept in place; every other
** number is pushed to b in one sweep, then inserted back at its place in
** a, cheapest number first. On a nearly sorted stack few numbers leave a.
*/
static int	*rank_table(t_stack *a)
{
	int		*t;
	t_node	*node;
	int		i;

	t = ft_calloc(a->size * 3, sizeof(int));
	if (!t)
		return (NULL);
	node = a->top;
	i = 0;
	while (node)
	{
		t[i] = node->index;
		node = node->next;
		i++;
	}
	return (t);
}

static void	lis_fill(int *v, int *len, int *prev, int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		len[i] = 1;
		prev[i] = -1;
		j = 0;
		while (j < i)
		{
			if (v[j] < v[i] && len[j] + 1 > len[i])
			{
				len[i] = len[j] + 1;
				prev[i] = j;
			}
			j++;
		}
		i++;
	}
}

static void	lis_mark(int *keep, int *len, int *prev, int n)
{
	int	best;
	int	i;

	best = 0;
	i = 0;
	while (i < n)
	{
		if (len[i] > len[best])
			best = i;
		keep[i] = 0;
		i++;
	}
	while (best >= 0)
	{
		keep[best] = 1;
		best = prev[best];
	}
}

static void	push_unkept(t_ps *ps, int *keep, int n)
{
	int	last;
	int	i;

	last = n - 1;
	while (last >= 0 && keep[last])
		last--;
	i = 0;
	while (i <= last)
	{
		if (keep[i])
			op_ra(ps);
		else
			op_pb(ps);
		i++;
	}
}

void	sort_insertion(t_ps *ps)
{
	int	*t;
	int	n;

	n = ps->a.size;
	t = rank_table(&ps->a);
	if (!t)
		ps_error(ps);
	lis_fill(t, t + n, t + 2 * n, n);
	lis_mark(t, t + n, t + 2 * n, n);
	push_unkept(ps, t, n);
	free(t);
	insert_back(ps);
}
