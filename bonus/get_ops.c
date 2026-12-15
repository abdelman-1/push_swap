/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_rules.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:28:09 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/15 14:41:28 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	get_ops(t_ps *ps)
{
	char	*line;
	int		error;

	error  = 0;
	line = get_next_line(0, &error);
	while (line)
	{
		if (error == 1)
			return (0);
		if (!append_char_node(&ps->ops ,line))
			return (0);
		line = get_next_line(0, &error);
	}
	return (1);
}
