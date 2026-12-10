/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:29:00 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/10 21:08:10 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int main(int argc, char *argv[])
{
    t_ps    ps;
    t_rules *head;

    head = NULL;
    if (argc < 2)
        return (1);
    ft_bzero(&ps, sizeof(t_ps));
    if (!parse_args(argc,argv, &ps.a, &ps.cfg) || !(head = get_rules(&ps)))
    {
        free_stack(&ps.a);
        ft_putstr_fd("Error\n", 2);
        return (1);
    }
    check_stackes(&ps);
    free_stack(&ps.a);
	free_stack(&ps.b);
    free_rules(head);
    return (0);
}