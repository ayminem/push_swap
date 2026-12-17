/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 17:24:05 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/15 16:04:28 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack *dst, t_stack *src)
{
	t_node	*node;

	node = src->top;
	if (!node)
		return ;
	src->top = node->next;
	if (src->top)
		src->top->prev = NULL;
	else
		src->bottom = NULL;
	src->size--;
	node->next = dst->top;
	if (dst->top)
		dst->top->prev = node;
	else
		dst->bottom = node;
	dst->top = node;
	dst->size++;
}

void	op_pa(t_ps *ps)
{
	push(&ps->a, &ps->b);
	op_emit(ps, OP_PA);
}

void	op_pb(t_ps *ps)
{
	push(&ps->b, &ps->a);
	op_emit(ps, OP_PB);
}
