/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*loc_node(t_ps *ps, t_loc loc)
{
	if (loc == TOP_A)
		return (ps->a.top);
	if (loc == BOTTOM_A)
		return (ps->a.bottom);
	if (loc == TOP_B)
		return (ps->b.top);
	return (ps->b.bottom);
}

int	chunk_max(t_ps *ps, t_chunk *chunk)
{
	t_node	*node;
	int		max;
	int		i;

	node = loc_node(ps, chunk->loc);
	max = node->index;
	i = 0;
	while (i < chunk->size)
	{
		if (node->index > max)
			max = node->index;
		if (chunk->loc == TOP_A || chunk->loc == TOP_B)
			node = node->next;
		else
			node = node->prev;
		i++;
	}
	return (max);
}

void	chunk_normalize(t_ps *ps, t_chunk *chunk)
{
	if (chunk->loc == BOTTOM_A && ps->a.size == chunk->size)
		chunk->loc = TOP_A;
	else if (chunk->loc == BOTTOM_B && ps->b.size == chunk->size)
		chunk->loc = TOP_B;
}
