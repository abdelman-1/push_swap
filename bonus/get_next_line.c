/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:12:31 by abdelman          #+#    #+#             */
/*   Updated: 2026/11/21 11:14:38 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_free(char **s)
{
	free(*s);
	*s = NULL;
	return (NULL);
}

char	*get_line(char *ptr, int *ii)
{
	int		i;
	char	*s;

	i = 0;
	while (ptr[i] && ptr[i] != '\n')
		i++;
	if (ptr[i] == '\n')
		i++;
	*ii = i;
	s = malloc(i + 1);
	if (!s)
		return (NULL);
	ft_strlcpy(s, ptr, i + 1);
	return (s);
}

int	read_fd(char **ptr, int fd, char **tmp)
{
	char	*new;
	int		n_readed;

	new = malloc((size_t)BUFFER_SIZE + 1);
	if (!new)
		return (0);
	n_readed = 1;
	while (n_readed > 0)
	{
		n_readed = read(fd, new, BUFFER_SIZE);
		if (n_readed < 0)
			break ;
		new[n_readed] = '\0';
		*tmp = ft_strjoin(*ptr, new);
		free(*ptr);
		*ptr = *tmp;
		if (ft_strchr(*ptr, '\n') == 0 || !*ptr)
			break ;
	}
	free(new);
	if (n_readed < 0 || !*ptr)
		ft_free(ptr);
	return (n_readed >= 0 && *ptr != NULL);
}

int	update_content(char **ptr, int i)
{
	char	*tmp;

	tmp = ft_strdup(*ptr + i);
	if (!tmp)
		return (0);
	free(*ptr);
	*ptr = tmp;
	return (1);
}

char	*get_next_line(int fd)
{
	static char	*ptr;
	char		*line;
	char		*tmp;
	int			i;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!read_fd(&ptr, fd, &tmp))
		return (ft_free(&ptr));
	if (!ptr || !*ptr)
		return (ft_free(&ptr));
	line = get_line(ptr, &i);
	if (!line)
		return (ft_free(&ptr));
	if (!update_content(&ptr, i))
	{
		free(line);
		return (ft_free(&ptr));
	}
	return (line);
}
