/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_ops.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:28:09 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/24 23:11:08 by abdelman         ###   ########.fr       */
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
		if (error || !append_char_node(ops, line))
			free(line);
		line = get_next_line(0, &error);
	}
	return (!error);
}
