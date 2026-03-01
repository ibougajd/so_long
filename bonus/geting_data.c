/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   geting_data.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 00:18:34 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 09:50:32 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	numer_of_lines(t_GameData *data)
{
	static int	i;
	static char	*ptr;
	static int	fd;

	fd = open(data->map_ber[1], O_RDONLY);
	if (fd < 0)
		msg("Error\nmap not valid", data);
	ptr = get_next_line(fd);
	while (ptr != NULL)
	{
		free(ptr);
		i++;
		ptr = get_next_line(fd);
	}
	if (!i)
		msg("Error\nmap not valid", data);
	return (i);
}

void	get_map(t_GameData *data)
{
	static int	i;
	static char	*ptr;
	static int	fd;

	i = numer_of_lines(data);
	data->map2 = malloc((i + 1) * sizeof(char *));
	i = 0;
	fd = open(data->map_ber[1], O_RDONLY);
	ptr = get_next_line(fd);
	while (ptr != NULL)
	{
		data->map2[i++] = ptr;
		ptr = get_next_line(fd);
	}
	data->map2[i] = NULL;
	data->check = 1;
}

int	check_lines(char **str, t_GameData *data)
{
	size_t	i;
	int		n;

	n = 0;
	i = ft_strlen(str[0]);
	while (str[n])
	{
		if (!str[n + 1])
			break ;
		if (ft_strlen(str[n]) != i)
			msg("Error\nlines not equal", data);
		n++;
	}
	if (ft_strlen(str[n]) != i - 1)
		msg("Error\nlines not equal", data);
	return (i);
}

void	join_strings(t_GameData *data)
{
	static int	i;
	static int	b;
	static int	c;
	int			len;

	len = check_lines(data->map2, data);
	while (data->map2[i])
		i++;
	data->map = malloc((i * len + 1) * sizeof(char));
	i = 0;
	while ((data->map2[i]))
	{
		while (data->map2[i][b])
		{
			data->map[c] = data->map2[i][b];
			b++;
			c++;
		}
		i++;
		b = 0;
	}
	data->map[c] = '\0';
}
