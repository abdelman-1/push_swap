/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_rules.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:28:09 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/13 15:21:42 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static t_rules	*ft_lstlast(t_rules *lst)
{
	while (lst)
	{
		if (!lst->next)
			return (lst);
		lst = lst->next;
	}
	return (NULL);
}

static void	ft_lstadd_back(t_rules **lst, t_rules *new)
{
	t_rules	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

static int	add_to_node(char *data, t_rules **ptr)
{
	t_rules	*new;

	new = malloc(sizeof(t_rules));
	if (!new)
	{
		free_rules(*ptr);
		*ptr = NULL;
		return (0);
	}
	new->data = data;
	new->next = NULL;
	ft_lstadd_back(ptr, new);
	return (1);
}

static t_rules	*fill_data(void)
{
	char	*rule;
	t_rules	*top;
	int		error;

	top = NULL;
	error = 1;
	rule = get_next_line(0);
	while (rule)
	{
		if (!add_to_node(rule, &top) || !error)
		{
			free(rule);
			return (NULL);
		}
		rule = get_next_line(0);
	}
	return (top);
}

t_rules	*get_rules(t_ps *ps)
{
	t_rules	*head;
	t_rules	*top;

	head = fill_data();
	top = head;
	while (head)
	{
		if (!do_rule(head->data, ps))
		{
			free_rules(top);
			return (NULL);
		}
		head = head->next;
	}
	return (top);
}
