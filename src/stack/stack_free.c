/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aymissao <aymissao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:27:12 by aymissao          #+#    #+#             */
/*   Updated: 2026/12/15 21:27:13 by aymissao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_clear(t_stack *s)
{
	t_node	*next;

	while (s->top)
	{
		next = s->top->next;
		free(s->top);
		s->top = next;
	}
	s->bottom = NULL;
	s->size = 0;
}

void	ps_cleanup(t_ps *ps)
{
	stack_clear(&ps->a);
	stack_clear(&ps->b);
	free(ps->ops);
	ps->ops = NULL;
}

void	ps_error(t_ps *ps)
{
	ps_cleanup(ps);
	ft_putstr_fd("Error\n", 2);
	exit(1);
}
