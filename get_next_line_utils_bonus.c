/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 20:58:55 by lvarghes          #+#    #+#             */
/*   Updated: 2026/01/14 20:44:58 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	ft_strlen(const char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
	{
		len++;
	}
	return (len);
}

char	*ft_strjoin(char *text, char *buffer)
{
	size_t	i;
	size_t	j;
	char	*str;

	if (!buffer)
		return (NULL);
	i = 0;
	str = malloc(ft_strlen(text) + ft_strlen(buffer) + 1);
	if (!str)
		return (NULL);
	while (text[i] != '\0')
	{
		str[i] = text[i];
		i++;
	}
	j = 0;
	while (buffer[j] != '\0')
	{
		str[i + j] = buffer[j];
		j++;
	}
	str[i + j] = '\0';
	free (text);
	return (str);
}

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char) c)
			return ((char *) &s[i]);
		i++;
	}
	if ((char) c == '\0')
		return ((char *) &s[i]);
	return (NULL);
}

char	*ft_strdup(const char *s1)
{
	int		i;
	int		len;
	char	*temp;

	len = ft_strlen((char *) s1);
	i = 0;
	temp = (char *) malloc (len + 1);
	if (!temp)
		return (NULL);
	while (i < len)
	{
		temp[i] = s1[i];
		i++;
	}
	temp[len] = '\0';
	return (temp);
}
