/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:36:58 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/15 16:41:33 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ps_init(t_ps *ps, int print_ops)
{
	ft_bzero(ps, sizeof(t_ps));
	ps->strategy = STRAT_ADAPTIVE;
	ps->print_ops = print_ops;
}

t_node	*stack_new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->prev = NULL;
	node->next = NULL;
	return (node);
}

int	stack_push_bottom(t_stack *s, int value)
{
	t_node	*node;

	node = stack_new_node(value);
	if (!node)
		return (0);
	if (s->size == 0)
		s->top = node;
	else
	{
		node->prev = s->bottom;
		s->bottom->next = node;
	}
	s->bottom = node;
	s->size++;
	return (1);
}
