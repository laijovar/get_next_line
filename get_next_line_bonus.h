/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lvarghes <lvarghes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 20:42:46 by lvarghes          #+#    #+#             */
/*   Updated: 2026/01/14 20:44:43 by lvarghes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 2
# endif

/*headerfiles*/
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

/*Function Protocols*/

char	*get_next_line(int fd);
int		ft_strlen(const char *str);
char	*copy_text(char *buffer);
char	*ft_strjoin(char *text, char *buffer);
char	*read_buffer(int fd);
char	*add_text(int fd, char *text);
char	*ft_strchr(const char *s, int c);
char	*alloc_buf(int fd);
char	*trim_text(char *text);
char	*more_text(int fd, char *text);
char	*ft_strdup(const char *s1);

#endif