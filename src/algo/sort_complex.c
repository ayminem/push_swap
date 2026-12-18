/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/18 12:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Radix sort (LSD, base 2) on the ranks 0 .. n - 1, O(n log n) operations.
** For each bit, from the lowest: go through a once, push to b every rank
** whose bit is 0 and rotate a for every rank whose bit is 1, then push
** everything back. After the last bit the ranks are in order. There are
** about log2(n) bits and each pass costs at most 2 * n operations.
*/
static int	count_bits(int n)
{
	int	bits;

	bits = 0;
	while ((n - 1) >> bits)
		bits++;
	return (bits);
}

void	sort_complex(t_ps *ps)
{
	int	bits;
	int	bit;
	int	size;
	int	i;

	bits = count_bits(ps->a.size);
	size = ps->a.size;
	bit = 0;
	while (bit < bits)
	{
		i = 0;
		while (i < size)
		{
			if ((ps->a.top->index >> bit) & 1)
				op_ra(ps);
			else
				op_pb(ps);
			i++;
		}
		while (ps->b.size > 0)
			op_pa(ps);
		bit++;
	}
}
