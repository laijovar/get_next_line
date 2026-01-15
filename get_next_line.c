/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 20:50:18 by lvarghes          #+#    #+#             */
/*   Updated: 2026/01/15 23:49:04 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char			*line;
	static char		*text;

	if (fd < 0 || fd > 1023 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!text)
		text = ft_strdup("");
	text = add_text(fd, text);
	if (!text)
		return (NULL);
	line = copy_text(text);
	if (!line)
		return (free (text), NULL);
	text = trim_text(text);
	if (!line || line[0] == '\0')
	{
		free (line);
		text = NULL;
		return (NULL);
	}
	return (line);
}

char	*add_text(int fd, char *text)
{
	char	*buffer;
	char	*temp;
	int		size;

	size = 1;
	buffer = malloc (BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	while (!(ft_strchr(text, '\n')) && size > 0)
	{
		size = read(fd, buffer, BUFFER_SIZE);
		if (size == -1)
			return (free(text), free(buffer), NULL);
		buffer[size] = '\0';
		temp = ft_strjoin(text, buffer);
		if (!temp)
			return (free (text), free (buffer), NULL);
		text = temp;
	}
	free (buffer);
	return (text);
}

char	*copy_text(char *text)
{
	char	*copy;
	int		i;

	i = 0;
	while (text[i] && text[i] != '\n')
		i++;
	copy = malloc (i + 2);
	if (!copy)
		return (NULL);
	i = 0;
	while (text[i] && text[i] != '\n')
	{
		copy[i] = text[i];
		i++;
	}
	if (text[i] == '\n')
	{
		copy[i] = '\n';
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

char	*trim_text(char *text)
{
	int		i;
	int		j;
	int		size;
	char	*new_text;

	i = 0;
	j = 0;
	if (text[i] == '\0')
		return (free(text), NULL);
	while (text[i] && text[i] != '\n')
		i++;
	if (text[i] == '\n')
		i++;
	size = ft_strlen(text) - i;
	new_text = malloc(size + 1);
	if (!new_text)
		return (free(text), NULL);
	while (j < size)
	{
		new_text[j] = text[i + j];
		j++;
	}
	new_text[size] = '\0';
	return (free (text), new_text);
}
/* 
int	main()
{
	char	*line;
	int		fd;
	int		count;

	fd = open("test.txt", O_RDONLY);
	count = 1;
	while (1)
	{
		line = get_next_line(fd);
		if (line != NULL)
			printf("%d. %s", count, line);
		if (line == NULL)
			break;
		free (line);
		count++;
	}
	close(fd);
	return (0);
}
 */