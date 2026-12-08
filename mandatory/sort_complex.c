/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:06:38 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/08 13:29:42 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	convertes(t_ps *ps, int n)
{
	int	i;
	int	j;

	i = 0;
	while (i < n)
	{
		j = 0;
		while (j < ps->a.size)
		{
			if (is_sorted(&ps->a))
				return ;
			if ((ps->a.top->index >> i & 1) == 0)
				pb(ps);
			else
				ra(ps);
			j++;
		}
		while (ps->b.size)
			pa(ps);
		i++;
	}
}

void	sort_complex(t_ps *ps)
{
	int	i;
	int	n;

	i = 0;
	n = ps->a.size - 1;
	while (n)
	{
		n = n >> 1;
		i++;
	}
	convertes(ps, i);
}
