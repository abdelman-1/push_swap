/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:29:36 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/10 19:48:10 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
#define CHECKER_H

#include <unistd.h>
#include <stdlib.h>
#include "../libft/libft.h"
#include "get_next_line.h"
#include "../mandatory/push_swap.h"

typedef struct s_rules
{
    char            *data;
    struct s_rules  *next;
} t_rules;

void	    free_stack(t_stack *stack);
void	    free_rules(t_rules *rule);
void        check_stackes(t_ps *ps);
int         do_rule(char *s, t_ps *ps);
int	        parse_int(const char *str, int *out);
int	        parse_flag(const char *arg, t_config *cfg);
int	        append_node(t_stack *a, int val);
int	        has_duplicate(t_stack *a, int val);
t_rules     *get_rules(t_ps *ps);

#endif
