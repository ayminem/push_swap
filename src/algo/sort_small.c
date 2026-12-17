/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:28:25 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/14 15:20:43 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bring_min_to_top(t_ps *ps)
{
	rotate_a(ps, shortest_rotation(stack_min_pos(&ps->a), ps->a.size));
}

void	sort_three(t_ps *ps)
{
	int	max_pos;

	max_pos = stack_max_pos(&ps->a);
	if (max_pos == 0)
		op_ra(ps);
	else if (max_pos == 1)
		op_rra(ps);
	if (ps->a.top->value > ps->a.top->next->value)
		op_sa(ps);
}

void	sort_small(t_ps *ps)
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
