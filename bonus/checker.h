/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:15:29 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/12 14:00:07 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include <unistd.h>
# include <stdlib.h>
# include "../libft/libft.h"
# include "get_next_line.h"

typedef enum e_strategy
{
	STRAT_NONE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
	STRAT_ADAPTIVE
}	t_strategy;

typedef struct s_config
{
	t_strategy	strategy;
	int			bench;
}	t_config;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	double	disorder;
}	t_bench;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_config	cfg;
	t_bench		bench;
}	t_ps;


typedef struct s_rules
{
	char			*data;
	struct s_rules	*next;
}	t_rules;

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
void		do_reverse_rotate(t_stack *stack);
void		do_reverse_rotate(t_stack *stack);
int			is_sorted(t_stack *a);
void		free_stack(t_stack *stack);
void		free_rules(t_rules *rule);
void		check_stackes(t_ps *ps);
int			do_rule(char *s, t_ps *ps);
int			parse_int(const char *str, int *out);
int			parse_flag(const char *arg, t_config *cfg);
int			append_node(t_stack *a, int val);
int			has_duplicate(t_stack *a, int val);
int			parse_args(int argc, char **argv, t_stack *a, t_config *cfg);
int			append_node(t_stack *a, int val);
t_rules		*get_rules(t_ps *ps);

#endif
