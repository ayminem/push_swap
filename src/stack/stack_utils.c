/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:41:36 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/15 21:27:06 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_is_sorted(const t_stack *a)
{
	t_node	*current;

	current = a->top;
	while (current && current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}

int	stack_min_pos(const t_stack *s)
{
	t_node	*current;
	t_node	*best;
	int		best_pos;
	int		i;

	if (s->size == 0)
		return (-1);
	current = s->top;
	best = current;
	best_pos = 0;
	i = 0;
	while (current)
	{
		if (current->value < best->value)
		{
			best = current;
			best_pos = i;
		}
		current = current->next;
		i++;
	}
	return (best_pos);
}

int	stack_max_pos(const t_stack *s)
{
	t_node	*current;
	t_node	*best;
	int		best_pos;
	int		i;

	if (s->size == 0)
		return (-1);
	current = s->top;
	best = current;
	best_pos = 0;
	i = 0;
	while (current)
	{
		if (current->value > best->value)
		{
			best = current;
			best_pos = i;
		}
		current = current->next;
		i++;
	}
	return (best_pos);
}

int	stack_pos_by_index(const t_stack *s, int target_i)
{
	t_node	*current;
	int		i;

	current = s->top;
	i = 0;
	while (current)
	{
		if (current->index == target_i)
			return (i);
		current = current->next;
		i++;
	}
	return (-1);
}
