/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abdelman <abdelman@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:12:31 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/26 22:40:40 by abdelman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_free(char **s)
{
	free(*s);
	*s = NULL;
	return (NULL);
}

static char	*get_line(char *ptr, int *ii, int *error)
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
	{
		*error = 1;
		return (NULL);
	}
	ft_strlcpy(s, ptr, i + 1);
	return (s);
}

static int	read_fd(char **ptr, int fd, char **tmp, int *error)
{
	char	*new;
	ssize_t	n_readed;

	new = malloc((size_t)BUFFER_SIZE + 1);
	if (!check_error(new, error))
		return (0);
	n_readed = 1;
	while (n_readed > 0)
	{
		n_readed = read(fd, new, BUFFER_SIZE);
		if (n_readed < 0)
			break ;
		new[n_readed] = '\0';
		*tmp = ft_strjoin(*ptr, new, error);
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

static int	update_content(char **ptr, int i, int *error)
{
	char	*tmp;

	tmp = ft_strdupp(*ptr + i, error);
	if (!tmp)
		return (0);
	free(*ptr);
	*ptr = tmp;
	return (1);
}

char	*get_next_line(int fd, int *error)
{
	static char	*ptr;
	char		*line;
	char		*tmp;
	int			i;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (ft_free(&ptr));
	if (!read_fd(&ptr, fd, &tmp, error))
		return (ft_free(&ptr));
	if (!ptr || !*ptr)
		return (ft_free(&ptr));
	line = get_line(ptr, &i, error);
	if (!line)
		return (ft_free(&ptr));
	if (!update_content(&ptr, i, error))
	{
		free(line);
		return (ft_free(&ptr));
	}
	return (line);
}
