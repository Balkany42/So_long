/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   009_get_next_line.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:56:56 by mgrager           #+#    #+#             */
/*   Updated: 2026/04/05 05:25:46 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_strlen_nl(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		i++;
	return (i);
}

char	*ft_strjoin_gnl(char *s1, char *s2, int len2)
{
	int		i;
	int		j;
	char	*out;

	i = 0;
	j = 0;
	if (!ft_peter_malloc(s1) || !ft_peter_malloc(s2))
	{
		if (s1)
			free(s1);
		return (NULL);
	}
	out = malloc(ft_strlen_nl(s1) + len2 + 1);
	if (!out)
		return (NULL);
	while (s1 && s1[i])
	{
		out[i] = s1[i];
		i++;
	}
	while (j < len2)
		out[i++] = s2[j++];
	out[i] = '\0';
	free(s1);
	return (out);
}

char	*get_next_line(int fd)
{
	static char	buf[BUFFER_SIZE];
	static int	buf_len;
	char		*line;

	line = NULL;
	if (fd < 0)
		return (NULL);
	while (1)
	{
		if (buf_len == 0)
		{
			buf_len = read(fd, buf, BUFFER_SIZE);
			if (buf_len <= 0)
				return (line);
		}
		line = extract_line(buf, &buf_len, line);
		if (!line || buf_len > 0)
			return (line);
	}
}

char	*extract_line(char *buf, int *len, char *line)
{
	int	i;
	int	j;

	i = 0;
	while (i < *len && buf[i] != '\n')
		i++;
	line = ft_strjoin_gnl(line, buf, i + (i < *len));
	if (!line)
		return (NULL);
	if (i < *len)
	{
		*len -= (i + 1);
		j = 0;
		while (j < *len)
		{
			buf[j] = buf[i + 1 + j];
			j++;
		}
		return (line);
	}
	*len = 0;
	return (line);
}

int	ft_peter_malloc(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (1);
	while (s[i] && s[i] != '\n')
	{
		if (i > 300)
			return (0);
		i++;
	}
	if (s[i] == '\n')
		i++;
	return (i);
}
