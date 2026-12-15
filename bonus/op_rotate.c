/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 22:15:59 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/15 12:25:38 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	do_rotate(t_stack *s)
{
	t_node	*node;

	if (s->size < 2)
		return ;
	node = s->top;
	s->top = node->next;
	s->top->prev = NULL;
	s->bottom->next = node;
	node->prev = s->bottom;
	node->next = NULL;
	s->bottom = node;
}

void	ra(t_ps *ps)
{
	if (ps->a.size < 2)
		return ;
	do_rotate(&ps->a);
}

void	rb(t_ps *ps)
{
	if (ps->b.size < 2)
		return ;
	do_rotate(&ps->b);
}

void	rr(t_ps *ps)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	do_rotate(&ps->a);
	do_rotate(&ps->b);
}
