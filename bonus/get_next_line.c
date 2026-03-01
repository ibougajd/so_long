/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/09 06:56:50 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/04 16:46:34 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

char	*get_next_line(int fd)
{
	int			b;
	char		*buffer;
	char		*line;
	static char	*temp;

	if (fd == -1 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	line = strjoin(line, temp);
	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	b = BUFFER_SIZE;
	while (found_new_line(line, '\n') && b == BUFFER_SIZE)
	{
		b = read(fd, buffer, BUFFER_SIZE);
		if (b == -1)
			return (free(buffer), free(temp), temp = 0, free(line), NULL);
		if (b == 0 && line == NULL)
			return (free(buffer), free(temp), temp = 0, free(line), NULL);
		buffer[b] = '\0';
		line = strjoin(line, buffer);
	}
	free(temp);
	return (free(buffer), temp = cut_1(line), line = cut_0(line), line);
}
