/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   append_char_node.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:21:38 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/15 11:39:59 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	append_char_node(t_ops *ops, const char *op)
{
	t_rules	*new_node;

	new_node = malloc(sizeof(t_rules));
	if (!new_node)
		return (0);
	new_node->data = op;
	new_node->next = NULL;
	if (!ops)
	{
		ops->top = new_node;
		new_node->prev = NULL;
	}
	else
	{
		ops->bottom->next = new_node;
		new_node->prev = ops->bottom;
	}
	ops->bottom = new_node;
	return (1);
}