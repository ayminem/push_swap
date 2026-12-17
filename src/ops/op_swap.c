/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moel-mar <moel-mar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:00:00 by moel-mar          #+#    #+#             */
/*   Updated: 2026/12/16 23:00:00 by moel-mar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (s->size < 2)
		return ;
	first = s->top;
	second = first->next;
	first->next = second->next;
	if (first->next)
		first->next->prev = first;
	else
		s->bottom = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	s->top = second;
}

void	op_sa(t_ps *ps)
{
	swap(&ps->a);
	op_emit(ps, OP_SA);
}

void	op_sb(t_ps *ps)
{
	swap(&ps->b);
	op_emit(ps, OP_SB);
}

void	op_ss(t_ps *ps)
{
	swap(&ps->a);
	swap(&ps->b);
	op_emit(ps, OP_SS);
}
