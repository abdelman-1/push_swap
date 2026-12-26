/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_ops_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:28:09 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/26 21:05:39 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	get_ops(t_ops *ops)
{
	char	*line;
	int		error;

	error = 0;
	line = get_next_line(0, &error);
	while (line)
	{
		if (!parse_rule(line))
		{
			free(line);
			return (0);
		}
		if (error || !append_char_node(ops, line))
		{
			free(line);
			error = 1;
		}
		line = get_next_line(0, &error);
	}
	return (!error);
}
