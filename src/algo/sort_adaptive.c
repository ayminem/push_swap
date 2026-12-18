/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:00:00 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/18 10:00:00 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Adaptive has no algorithm of its own: it runs one of the three other
** strategies, chosen from the disorder measured before any move:
** disorder < 0.2        : insertion strategy (--simple), O(n^2)
** 0.2 <= disorder < 0.5 : chunk strategy (--medium), O(n * sqrt(n))
** disorder >= 0.5       : quicksort strategy (--complex), O(n log n)
*/
void	sort_adaptive(t_ps *ps)
{
	if (ps->bench.disorder < 0.2)
		sort_simple(ps);
	else if (ps->bench.disorder < 0.5)
		sort_medium(ps);
	else
		sort_complex(ps);
}
