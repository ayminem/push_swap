/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:20:50 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/18 12:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Selection sort, O(n^2) operations.
** Rotate the smallest number of a to the top by the shorter way (at most
** n / 2 rotations) and push it to b. When 3 numbers are left, sort them
** with at most 2 operations, then push everything back: b holds the
** smallest numbers with the smallest one at the bottom.
*/
void	sort_simple(t_ps *ps)
{
	while (ps->a.size > 3)
	{
		bring_min_to_top(ps);
		op_pb(ps);
	}
	if (ps->a.size == 3)
		sort_three(ps);
	else if (ps->a.size == 2 && !stack_is_sorted(&ps->a))
		op_sa(ps);
	while (ps->b.size > 0)
		op_pa(ps);
}
