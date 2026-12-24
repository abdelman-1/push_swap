/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:29:00 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/24 23:15:43 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	run_ops(t_ps *ps)
{
	t_rules		*tmp;
	char		*op;

	tmp = ps->ops.top;
	while (tmp)
	{
		op = tmp->data;
		if (!do_rule(op, ps))
			return (0);
		tmp = tmp->next;
	}
	return (1);
}

int	main(int argc, char *argv[])
{
	t_ps		ps;

	if (argc < 2)
		return (0);
	ft_bzero(&ps, sizeof(t_ps));
	if (!parse_args(argc, argv, &ps.a) || !get_ops(&ps.ops)
		|| !run_ops(&ps))
	{
		free_stack(&ps.b);
		free_stack(&ps.a);
		free_rules(&ps.ops);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	check_stackes(&ps);
	free_stack(&ps.a);
	free_stack(&ps.b);
	free_rules(&ps.ops);
	return (0);
}
