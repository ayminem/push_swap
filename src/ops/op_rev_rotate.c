/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-mar <moel-mar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:00:00 by moel-mar          #+#    #+#             */
/*   Updated: 2026/12/16 23:00:00 by moel-mar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack *s)
{
	t_node	*last;

	if (s->size < 2)
		return ;
	last = s->bottom;
	s->bottom = last->prev;
	s->bottom->next = NULL;
	last->prev = NULL;
	last->next = s->top;
	s->top->prev = last;
	s->top = last;
}

void	op_rra(t_ps *ps)
{
	reverse_rotate(&ps->a);
	op_emit(ps, OP_RRA);
}

void	op_rrb(t_ps *ps)
{
	reverse_rotate(&ps->b);
	op_emit(ps, OP_RRB);
}

void	op_rrr(t_ps *ps)
{
	reverse_rotate(&ps->a);
	reverse_rotate(&ps->b);
	op_emit(ps, OP_RRR);
}
