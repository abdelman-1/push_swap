/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 22:57:33 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/10 20:45:36 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	do_swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack->size < 2)
		return ;
	first = stack->top;
	second = stack->top->next;
	if (stack->size == 2)
		stack->bottom = first;
	else
		second->next->prev = first;
	first->next = second->next;
	second->next = first;
	second->prev = NULL;
	first->prev = second;
	stack->top = second;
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
