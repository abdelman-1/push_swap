/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_stackes.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:59:51 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/10 19:21:43 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int check_a(t_ps *ps)
{
    t_node *node;
    t_node *tmp;

    node = ps->a.top;
    while (node)
    {
        tmp = node;
        while (tmp)
        {
            if (node->value > tmp->value)
                return (0);
            tmp = tmp->next;
        }
        node = node->next;
    }
    return (1);
}

void check_stackes(t_ps *ps)
{
    if (!check_a(ps) || (ps->b.top))
        ft_putstr_fd("KO\n", 1);
    else
        ft_putstr_fd("OK\n", 1);
}