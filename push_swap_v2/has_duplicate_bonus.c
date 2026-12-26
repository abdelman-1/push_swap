/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   has_duplicate_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 23:54:09 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/26 15:23:07 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	has_duplicate(t_stack *a, int val)
{
	t_node	*node;

	node = a->top;
	while (node)
	{
		if (node->value == val)
			return (1);
		node = node->next;
	}
	return (0);
}
