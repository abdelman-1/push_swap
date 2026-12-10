/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_rules.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:28:09 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/10 22:14:18 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static t_rules	*ft_lstlast(t_rules *lst)
{
	while (lst != NULL)
	{
		if (lst->next == NULL)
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

static int add_to_node(char *data, t_rules **ptr)
{
    t_rules *new;

    new = malloc(sizeof(t_rules));
    if (!new)
    {
        free_rules(*ptr);
        *ptr = NULL;
        return (0);
    }
    new->data = data;
    new->next = NULL;
    ft_lstadd_back(ptr,new);
    return (1);
}

static t_rules* fill_data()
{
    char    *rule;
    t_rules *top;

    top = NULL;
    while ((rule = get_next_line(0)))
    {
        if (add_to_node(rule,&top) == 0)
        {
            free(rule);
            return (NULL);
        }  
    }
    // get_next_line(-1);
    return (top);
}

t_rules* get_rules(t_ps *ps)
{
    t_rules *head;
    t_rules *top;

    head = fill_data();
    top = head;
    while (head)
    {
        if (do_rule(head->data, ps) == 0)
        {
            free_rules(top);
            return (0);
        }
           
        head = head->next;
    }
    return (top);
}