/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:20:50 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/14 17:23:53 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Minimum extraction, O(n^2) operations: rotate the smallest value to the
** top by the shortest way and push it to b until 5 are left, then let
** sort_small finish and bring everything back from b.
*/
void	sort_simple(t_ps *ps)
{
	while (ps->a.size > 5)
	{
		bring_min_to_top(ps);
		op_pb(ps);
	}
	sort_small(ps);
}
