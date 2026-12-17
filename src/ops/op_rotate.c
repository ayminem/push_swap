/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-mar <moel-mar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:00:00 by moel-mar          #+#    #+#             */
/*   Updated: 2026/12/16 23:00:00 by moel-mar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack *s)
{
	t_node	*first;

	if (s->size < 2)
		return ;
	first = s->top;
	s->top = first->next;
	s->top->prev = NULL;
	first->next = NULL;
	first->prev = s->bottom;
	s->bottom->next = first;
	s->bottom = first;
}

void	op_ra(t_ps *ps)
{
	rotate(&ps->a);
	op_emit(ps, OP_RA);
}

void	op_rb(t_ps *ps)
{
	rotate(&ps->b);
	op_emit(ps, OP_RB);
}

void	op_rr(t_ps *ps)
{
	rotate(&ps->a);
	rotate(&ps->b);
	op_emit(ps, OP_RR);
}
