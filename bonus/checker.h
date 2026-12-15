/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:15:29 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/15 16:26:37 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

#include <stdio.h>

# include <unistd.h>
# include <stdlib.h>
# include "../libft/libft.h"
# include "get_next_line.h"

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

typedef struct s_rules
{
	char			*data;
	struct s_rules	*next;
	struct s_rules	*prev;
}	t_rules;

typedef struct s_ops
{
	t_rules	*top;
	t_rules	*bottom;
}	t_ops;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_ops		ops;
}	t_ps;

void		pb(t_ps *ps);
void		pa(t_ps *ps);
void		sa(t_ps *ps);
void		sb(t_ps *ps);
void		ss(t_ps *ps);
void		rrr(t_ps *ps);
void		rrb(t_ps *ps);
void		rra(t_ps *ps);
void		ra(t_ps *ps);
void		rb(t_ps *ps);
void		rr(t_ps *ps);
int			is_sorted(t_stack *a);
void		free_stack(t_stack *stack);
void		free_rules(t_ops *ops);
void		check_stackes(t_ps *ps);
int			do_rule(char *s, t_ps *ps);
int			parse_int(const char *str, int *out);
int			append_int_node(t_stack *a, int val);
int			append_char_node(t_ops *ops, char *op);
int			has_duplicate(t_stack *a, int val);
int			parse_args(int argc, char **argv, t_stack *a);
int			get_ops(t_ops *ops);

#endif
