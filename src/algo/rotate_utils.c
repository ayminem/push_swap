/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/18 12:00:00 by aymissao         ###   ########.fr       */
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

int	shortest_rotation(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	return (pos - size);
}
