/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   append_char_node.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:21:38 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/24 09:33:58 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	append_char_node(t_ops *ops, char *op)
{
	t_rules	*new_node;

	new_node = malloc(sizeof(t_rules));
	if (!new_node)
		return (0);
	new_node->data = op;
	new_node->next = NULL;
	if (!ops->top)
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
