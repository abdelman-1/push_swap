/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilyass <lilyass@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:05:27 by abdelman          #+#    #+#             */
/*   Updated: 2026/12/15 14:46:15 by lilyass          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42 
# endif

int 	check_error(char *s, int *error);
int		ft_strchr(const char *s, int c);
char	*ft_strdupp(const char *s, int *error);
char	*ft_strjoin(char const *s1, char const *s2, int *error);
char	*get_next_line(int fd, int *error);
size_t	ft_strlen(const char *s);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);

#endif
