/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 20:50:18 by lvarghes          #+#    #+#             */
/*   Updated: 2026/01/15 20:11:08 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*get_next_line(int fd)
{
	char			*line;
	static char		*text[1024];

	if (fd < 0 || fd > 1023 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!text[fd])
		text[fd] = ft_strdup("");
	text[fd] = add_text(fd, text[fd]);
	if (!text[fd])
		return (NULL);
	line = copy_text(text[fd]);
	if (!line)
		return (free (text[fd]), NULL);
	text[fd] = trim_text(text[fd]);
	if (!line || line[0] == '\0')
	{
		free (line);
		free (text[fd]);
		text[fd] = NULL;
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
	int		fd1;
	int		fd2;
	int		fd3;
	int		fd4;
	int		count;

	fd1 = open("text1.txt", O_RDONLY);
	fd2 = open("text2.txt", O_RDONLY);
	fd3 = open("text3.txt", O_RDONLY);
	fd4 = open("test.txt", O_RDONLY);
	while (1)
	{
		count = 1;
		line = get_next_line(fd1);
		if (line != NULL)
			printf("%d. %s", count, line);
		count++;
		if (line == NULL)
			break;
		free (line);
		line = get_next_line(fd2);
		if (line != NULL)
			printf("%d. %s", count, line);
		count++;
		if (line == NULL)
			break;
		free (line);
		line = get_next_line(fd3);
		if (line != NULL)
			printf("%d. %s", count, line);
		count++;
		if (line == NULL)
			break;
		free (line);
		line = get_next_line(fd4);
		if (line != NULL)
			printf("%d. %s", count, line);
		if (line == NULL)
			break;
		free (line);
	}
	close(fd1);
	close(fd2);
	close(fd3);
	close(fd4);
	return (0);
}
 */