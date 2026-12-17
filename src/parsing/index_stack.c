/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 15:04:51 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/14 15:04:52 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_stack *a)
{
	t_node	*node;
	t_node	*other;
	int		rank;

	node = a->top;
	while (node)
	{
		rank = 0;
		other = a->top;
		while (other)
		{
			if (node->value > other->value)
				rank++;
			other = other->next;
		}
		node->index = rank;
		node = node->next;
	}
}
