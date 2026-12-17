/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_move.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	from_top_a(t_ps *ps, t_loc to)
{
	if (to == BOTTOM_A)
		op_ra(ps);
	else
		op_pb(ps);
	if (to == BOTTOM_B)
		op_rb(ps);
}

static void	from_bottom_a(t_ps *ps, t_loc to)
{
	op_rra(ps);
	if (to == TOP_B || to == BOTTOM_B)
		op_pb(ps);
	if (to == BOTTOM_B)
		op_rb(ps);
}

static void	from_top_b(t_ps *ps, t_loc to)
{
	if (to == BOTTOM_B)
		op_rb(ps);
	else
		op_pa(ps);
	if (to == BOTTOM_A)
		op_ra(ps);
}

static void	from_bottom_b(t_ps *ps, t_loc to)
{
	op_rrb(ps);
	if (to == TOP_A || to == BOTTOM_A)
		op_pa(ps);
	if (to == BOTTOM_A)
		op_ra(ps);
}

void	move_from_to(t_ps *ps, t_loc from, t_loc to)
{
	if (from == to)
		return ;
	if (from == TOP_A)
		from_top_a(ps, to);
	else if (from == BOTTOM_A)
		from_bottom_a(ps, to);
	else if (from == TOP_B)
		from_top_b(ps, to);
	else
		from_bottom_b(ps, to);
}
