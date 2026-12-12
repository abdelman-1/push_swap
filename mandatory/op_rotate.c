/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 22:15:59 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/11 15:45:07 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_rotate(t_stack *s)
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
	ps->bench.ra++;
	ps->bench.total++;
	ft_putstr_fd("ra\n", 1);
}

void	rb(t_ps *ps)
{
	if (ps->b.size < 2)
		return ;
	do_rotate(&ps->b);
	ps->bench.rb++;
	ps->bench.total++;
	ft_putstr_fd("rb\n", 1);
}

void	rr(t_ps *ps)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	do_rotate(&ps->a);
	do_rotate(&ps->b);
	ps->bench.rr++;
	ps->bench.total++;
	ft_putstr_fd("rr\n", 1);
}
