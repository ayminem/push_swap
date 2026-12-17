/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_ops_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	exec_swap_push(t_ps *ps, const char *line)
{
	if (ft_strcmp(line, "sa\n") == 0)
		op_sa(ps);
	else if (ft_strcmp(line, "sb\n") == 0)
		op_sb(ps);
	else if (ft_strcmp(line, "ss\n") == 0)
		op_ss(ps);
	else if (ft_strcmp(line, "pa\n") == 0)
		op_pa(ps);
	else if (ft_strcmp(line, "pb\n") == 0)
		op_pb(ps);
	else
		return (0);
	return (1);
}

static int	exec_rotate(t_ps *ps, const char *line)
{
	if (ft_strcmp(line, "ra\n") == 0)
		op_ra(ps);
	else if (ft_strcmp(line, "rb\n") == 0)
		op_rb(ps);
	else if (ft_strcmp(line, "rr\n") == 0)
		op_rr(ps);
	else if (ft_strcmp(line, "rra\n") == 0)
		op_rra(ps);
	else if (ft_strcmp(line, "rrb\n") == 0)
		op_rrb(ps);
	else if (ft_strcmp(line, "rrr\n") == 0)
		op_rrr(ps);
	else
		return (0);
	return (1);
}

int	exec_op_line(t_ps *ps, const char *line)
{
	if (exec_swap_push(ps, line))
		return (1);
	return (exec_rotate(ps, line));
}
