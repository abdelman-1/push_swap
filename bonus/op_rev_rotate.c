/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 22:50:25 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/15 12:25:27 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	do_reverse_rotate(t_stack *stack)
{
	t_node	*node;

	if (stack->size < 2)
		return ;
	node = stack->bottom;
	stack->bottom = node->prev;
	stack->bottom->next = NULL;
	node->prev = NULL;
	node->next = stack->top;
	stack->top->prev = node;
	stack->top = node;
}

void	rra(t_ps *ps)
{
	if (ps->a.size < 2)
		return ;
	do_reverse_rotate(&ps->a);
}

void	rrb(t_ps *ps)
{
	if (ps->b.size < 2)
		return ;
	do_reverse_rotate(&ps->b);
}

void	rrr(t_ps *ps)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	do_reverse_rotate(&ps->a);
	do_reverse_rotate(&ps->b);
}
