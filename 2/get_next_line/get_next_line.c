/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rafxavie <rafxavie@student.42berlin.de>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-07-05 12:16:56 by rafxavie          #+#    #+#             */
/*   Updated: 2026/08/20 19:30:04 by rafxavie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

char	*clean_stash(char *stash)
{
	char	*new_stash;
	int		i;

	if (!stash)
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
	{
		free(stash);
		return (NULL);
	}
	new_stash = ft_strdup(stash + i + 1);
	if (!new_stash)
		return (NULL);
	free(stash);
	return (new_stash);
}

char	*extract_line(char *stash)
{
	ssize_t	i;

	if (!stash)
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (stash[i] == '\n')
		i++;
	return (ft_substr(stash, 0, i));
}

int	check_stash(char *stash, char *buff)
{
	if (!stash)
	{
		free(buff);
		return (0);
	}
	return (1);
}

char	*read_file(int fd, char *stash)
{
	ssize_t	bytes_read;
	char	*buff;

	buff = malloc(BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	bytes_read = 1;
	while (bytes_read > 0)
	{
		bytes_read = read(fd, buff, BUFFER_SIZE);
		if (bytes_read <= 0)
			break ;
		buff[bytes_read] = '\0';
		stash = ft_strjoin_free(stash, buff);
		if (!check_stash(stash, buff))
			return (NULL);
	}
	free(buff);
	if (bytes_read == -1 && (!stash || !ft_strlen(stash)))
	{
		free(stash);
		return (NULL);
	}
	return (stash);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!ft_strchr(stash, '\n'))
		stash = read_file(fd, stash);
	if (!stash || stash[0] == '\0')
		return (NULL);
	line = extract_line(stash);
	stash = clean_stash(stash);
	return (line);
}

/*
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;

	//opening the file
	fd = open("empty.txt", O_RDONLY);
	if (fd == -1) {
		perror("Failed to open file");
		return (1);
	}
	while((line = get_next_line(fd)))
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
}
*/
