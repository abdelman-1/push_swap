/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 22:50:25 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/12 13:53:05 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_reverse_rotate(t_stack *stack)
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
	ps->bench.rra++;
	ps->bench.total++;
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_ps *ps)
{
	if (ps->b.size < 2)
		return ;
	do_reverse_rotate(&ps->b);
	ps->bench.rrb++;
	ps->bench.total++;
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_ps *ps)
{
	if (ps->a.size < 2 && ps->b.size < 2)
		return ;
	do_reverse_rotate(&ps->a);
	do_reverse_rotate(&ps->b);
	ps->bench.rrr++;
	ps->bench.total++;
	ft_putstr_fd("rrr\n", 1);
}
