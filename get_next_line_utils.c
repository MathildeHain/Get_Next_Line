/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mathain <mathain@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 06:06:04 by mathain           #+#    #+#             */
/*   Updated: 2026/12/03 06:23:25 by mathain          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	if (!s)
		return (NULL);
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	return (NULL);
}

void	ft_copy(char *dst, const char *src, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		dst[i] = src[i];
		i++;
	}
}

int		ft_append(t_stock *s, char *buf, size_t n)
{
	char	*tmp;

	if (s->len + n + 1 > s->cap)
	{
		s->cap = (s->len + n + 1) * 2;
		tmp = malloc(s->cap);
		if (!tmp)
			return (0);
		ft_copy(tmp, s->data, s->len);
		free(s->data);
		s->data = tmp;
	}
	ft_copy(s->data + s->len, buf, n);
	s->len += n;
	s->data[s->len] = '\0';
	return (1);
}
