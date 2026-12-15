/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:20:19 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/15 14:40:59 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;

	if (!stack)
		return ;
	node = stack->top;
	while (node)
	{
		next = node->next;
		free(node);
		node = next;
	}
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}

void	free_rules(t_ops *ops)
{
	t_rules	*node;
	t_rules	*next;

	node = ops->top;
	while (node)
	{
		next = node->next;
		free(node->data);
		free(node);
		node = next;
	}
	ops->top = NULL;
	ops->bottom = NULL;
}
