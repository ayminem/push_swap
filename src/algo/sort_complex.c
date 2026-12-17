/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Three-way quicksort on the four ends of the two stacks,
** O(n log n) operations.
** A chunk is a run of consecutive ranks lying at one end of a stack (top
** or bottom of a or b). It is split into its upper, middle and lower
** thirds, each sent to another end with at most 3 operations per number.
** The upper third is sorted first, then the middle, then the lower one,
** so each lands on top of the already sorted part of a. Chunks of 3 or
** fewer numbers are finished by hand. There are about log3(n) levels of
** splitting and each level moves every number once.
*/
static void	set_dest(t_loc loc, t_split *split)
{
	split->min.loc = BOTTOM_B;
	split->mid.loc = TOP_B;
	split->max.loc = TOP_A;
	if (loc == TOP_A)
		split->max.loc = BOTTOM_A;
	else if (loc == TOP_B)
		split->mid.loc = BOTTOM_A;
	else if (loc == BOTTOM_B)
		split->min.loc = BOTTOM_A;
	split->min.size = 0;
	split->mid.size = 0;
	split->max.size = 0;
}

static void	send(t_ps *ps, t_loc from, t_chunk *dest)
{
	move_from_to(ps, from, dest->loc);
	dest->size++;
}

static void	split_chunk(t_ps *ps, t_chunk *chunk, t_split *split)
{
	int	max;
	int	high;
	int	low;
	int	idx;

	set_dest(chunk->loc, split);
	max = chunk_max(ps, chunk);
	high = max - chunk->size / 3;
	low = max - 2 * chunk->size / 3;
	while (chunk->size > 0)
	{
		idx = loc_node(ps, chunk->loc)->index;
		if (idx > high)
			send(ps, chunk->loc, &split->max);
		else if (idx > low)
			send(ps, chunk->loc, &split->mid);
		else
			send(ps, chunk->loc, &split->min);
		chunk->size--;
	}
}

static void	sort_chunk(t_ps *ps, t_chunk *chunk)
{
	t_split	split;

	chunk_normalize(ps, chunk);
	if (chunk->size <= 3)
	{
		sort_chunk_small(ps, chunk);
		return ;
	}
	split_chunk(ps, chunk, &split);
	sort_chunk(ps, &split.max);
	sort_chunk(ps, &split.mid);
	sort_chunk(ps, &split.min);
}

void	sort_complex(t_ps *ps)
{
	t_chunk	chunk;

	chunk.loc = TOP_A;
	chunk.size = ps->a.size;
	sort_chunk(ps, &chunk);
}
