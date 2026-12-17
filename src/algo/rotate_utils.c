/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_a(t_ps *ps, int n)
{
	while (n > 0)
	{
		op_ra(ps);
		n--;
	}
	while (n < 0)
	{
		op_rra(ps);
		n++;
	}
}

void	rotate_b(t_ps *ps, int n)
{
	while (n > 0)
	{
		op_rb(ps);
		n--;
	}
	while (n < 0)
	{
		op_rrb(ps);
		n++;
	}
}

void	rotate_both(t_ps *ps, int ra, int rb)
{
	while (ra > 0 && rb > 0)
	{
		op_rr(ps);
		ra--;
		rb--;
	}
	while (ra < 0 && rb < 0)
	{
		op_rrr(ps);
		ra++;
		rb++;
	}
	rotate_a(ps, ra);
	rotate_b(ps, rb);
}

int	shortest_rotation(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	return (pos - size);
}
