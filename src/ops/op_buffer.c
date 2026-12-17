/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_buffer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	grow(t_ps *ps)
{
	char	*bigger;
	int		cap;

	cap = ps->ops_cap * 2;
	if (cap == 0)
		cap = 1024;
	bigger = malloc(cap);
	if (!bigger)
		return (0);
	if (ps->ops)
		ft_memcpy(bigger, ps->ops, ps->ops_len);
	free(ps->ops);
	ps->ops = bigger;
	ps->ops_cap = cap;
	return (1);
}

void	op_emit(t_ps *ps, int op)
{
	if (!ps->print_ops)
		return ;
	if (ps->ops_len == ps->ops_cap && !grow(ps))
		ps_error(ps);
	ps->ops[ps->ops_len] = (char)op;
	ps->ops_len++;
}

const char	*op_name(int op)
{
	if (op == OP_SA)
		return ("sa");
	if (op == OP_SB)
		return ("sb");
	if (op == OP_SS)
		return ("ss");
	if (op == OP_PA)
		return ("pa");
	if (op == OP_PB)
		return ("pb");
	if (op == OP_RA)
		return ("ra");
	if (op == OP_RB)
		return ("rb");
	if (op == OP_RR)
		return ("rr");
	if (op == OP_RRA)
		return ("rra");
	if (op == OP_RRB)
		return ("rrb");
	return ("rrr");
}

int	op_side(int op)
{
	if (op == OP_SA || op == OP_RA || op == OP_RRA)
		return (1);
	if (op == OP_SB || op == OP_RB || op == OP_RRB)
		return (2);
	return (3);
}

int	op_inverse(int op)
{
	if (op >= OP_RA && op <= OP_RR)
		return (op + 3);
	if (op >= OP_RRA)
		return (op - 3);
	if (op == OP_PA)
		return (OP_PB);
	if (op == OP_PB)
		return (OP_PA);
	return (op);
}
