/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_ops_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/17 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	read_and_exec_ops(t_ps *ps)
{
	char	*line;
	int		ok;

	ok = 1;
	line = get_next_line(0);
	while (line)
	{
		if (ok && !exec_op_line(ps, line))
			ok = 0;
		free(line);
		line = get_next_line(0);
	}
	return (ok);
}
