/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_small.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_top_two(t_ps *ps)
{
	if (ps->a.top->index > ps->a.top->next->index)
		op_sa(ps);
}

static void	sort_top_three(t_ps *ps)
{
	if (ps->a.size == 3)
	{
		sort_three(ps);
		return ;
	}
	sort_top_two(ps);
	if (ps->a.top->next->index > ps->a.top->next->next->index)
	{
		op_ra(ps);
		op_sa(ps);
		op_rra(ps);
		sort_top_two(ps);
	}
}

void	sort_chunk_small(t_ps *ps, t_chunk *chunk)
{
	int	i;

	i = 0;
	while (i < chunk->size)
	{
		move_from_to(ps, chunk->loc, TOP_A);
		i++;
	}
	if (chunk->size == 2)
		sort_top_two(ps);
	else if (chunk->size == 3)
		sort_top_three(ps);
}
