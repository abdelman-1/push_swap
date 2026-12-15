/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:11:30 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/15 10:30:21 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	double	mistakes;
	double	total_pairs;
	t_node	*node;
	t_node	*tmp;

	if (a->size < 2)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	node = a->top;
	while (node)
	{
		tmp = node->next;
		while (tmp)
		{
			total_pairs += 1;
			if (node->value > tmp->value)
				mistakes += 1;
			tmp = tmp->next;
		}
		node = node->next;
	}
	return (mistakes / total_pairs);
}
