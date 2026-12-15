/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:20:19 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/11 12:11:59 by abdelman         ###   ########.fr       */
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

void	free_rules(t_rules *rule)
{
	t_rules	*next;

	while (rule)
	{
		next = rule->next;
		free(rule->data);
		free(rule);
		rule = next;
	}
}
