/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 22:57:33 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/11 16:46:20 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_swap(t_stack *s)
{
	t_node	*node1;
	t_node	*node2;

	if (s->size < 2)
		return ;
	node1 = s->top;
	node2 = node1->next;
	node1->prev = node2;
	node1->next = node2->next;
	if (node2->next)
		node2->next->prev = node1;
	else
		s->bottom = node1;
	node2->prev = NULL;
	node2->next = node1;
	s->top = node2;
}

void	sa(t_ps *ps)
{
	if (ps->a.size < 2)
		return ;
	do_swap(&ps->a);
	ps->bench.sa++;
	ps->bench.total++;
	ft_putstr_fd("sa\n", 1);
}

void	sb(t_ps *ps)
{
	if (ps->b.size < 2)
		return ;
	do_swap(&ps->b);
	ps->bench.sb++;
	ps->bench.total++;
	ft_putstr_fd("sb\n", 1);
}

void	ss(t_ps *ps)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	do_swap(&ps->a);
	do_swap(&ps->b);
	ps->bench.ss++;
	ps->bench.total++;
	ft_putstr_fd("ss\n", 1);
}
