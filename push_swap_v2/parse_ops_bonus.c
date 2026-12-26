/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_ops_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 20:13:46 by lilyass           #+#    #+#             */
/*   Updated: 2026/12/26 21:04:09 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	parse_rule_1(char *line)
{
	if (!ft_strncmp(line, "rb\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "rr\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "rra\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "rrb\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "rrr\n", ft_strlen(line) + 1))
		return (1);
	return (0);
}

int	parse_rule(char *line)
{
	if (!ft_strncmp(line, "sa\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "sb\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "ss\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "pa\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "pb\n", ft_strlen(line) + 1))
		return (1);
	else if (!ft_strncmp(line, "ra\n", ft_strlen(line) + 1))
		return (1);
	else if (!parse_rule_1(line))
		return (0);
    return (1);
}
