/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_rule.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:35:43 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/10 22:02:46 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int do_rule_1(char *s, t_ps *ps)
{
    if(!ft_strncmp(s,"rb\n",ft_strlen(s) + 1))
        do_rotate(&ps->b);
    else if(!ft_strncmp(s, "rr\n", ft_strlen(s) + 1))
    {
        do_rotate(&ps->a);
        do_rotate(&ps->b);
    }
    else if (!ft_strncmp(s, "rra\n", ft_strlen(s) + 1))
        rra(ps);
    else if(!ft_strncmp(s, "rrb\n", ft_strlen(s) + 1))
        rrb(ps);
    else if(!ft_strncmp(s, "rrr\n", ft_strlen(s) + 1))
        rrr(ps);
    else
        return (0);
    return (1);
}

int do_rule(char *s, t_ps *ps)
{
    if (!ft_strncmp(s,"sa\n", ft_strlen(s) + 1))
        sa(ps);
    else if (!ft_strncmp(s,"sb\n", ft_strlen(s) + 1))
        sb(ps);
    else if (!ft_strncmp(s,"ss\n", ft_strlen(s) + 1))
        ss(ps);
    else if(!ft_strncmp(s, "pa\n", ft_strlen(s) + 1))
        pa(ps);
    else if (!ft_strncmp(s,"pb\n", ft_strlen(s) + 1))
        pb(ps);
    else if(!ft_strncmp(s, "ra\n", ft_strlen(s) + 1))
        do_rotate(&ps->a);
    else if (do_rule_1(s, ps) == 0)
        return (0);
    return (1);
}