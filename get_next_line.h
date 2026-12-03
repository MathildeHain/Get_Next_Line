/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathain <mathain@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 06:00:56 by mathain           #+#    #+#             */
/*   Updated: 2026/12/03 06:18:07 by mathain          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

#  include <stddef.h>

# ifndef BUFFER_size
#  define BUFFER_SIZE 42
# endif

typedef struct s_stock
{
	char	*data;
	size_t	len;
	size_t	cap;
}	t_stock;

size_t	ft_strlen(const char *s);
char	*ft_strchr(const char *s, int c);
void	*ft_copy(char *dst, const char *src, size_t n);
int		ft_append(t_stock *s, char *buf, size_t n);
char	*get_next_line(int fd);

#endif
