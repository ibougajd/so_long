/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/14 03:51:25 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 10:05:57 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	check_ber(t_GameData *data)
{
	static int	i;
	static int	b = 3;
	static char	c[4] = ".ber";

	while (data->map_ber[1][i])
		i++;
	i--;
	while (b && data->map_ber[1][i])
	{
		if (data->map_ber[1][i] != c[b])
			msg("Error\nmap not valid use .ber", data);
		i--;
		b--;
	}
	if (!i)
		msg("Error\nmap not valid use {a..z}.ber", data);
}

void	get_map_copy(t_GameData *data)
{
	static int	i = 0;
	static int	b = 0;

	data->new_map = malloc((data->map_y + 1) * sizeof(char *));
	if (!data->new_map)
		return ;
	while (data->map2[i])
	{
		data->new_map[i] = malloc((data->map_x + 2) * sizeof(char));
		while (data->map2[i][b])
		{
			data->new_map[i][b] = data->map2[i][b];
			b++;
		}
		data->new_map[i][b] = '\0';
		b = 0;
		i++;
	}
	data->new_map[i] = NULL;
}

void	flood(char **str, int y, int x, int *door_found)
{
	if (x < 0 || y < 0)
		return ;
	if (str[y][x] == 'E')
	{
		*door_found = 1;
		return ;
	}
	if (str[y][x] == '1' || str[y][x] == 'F')
		return ;
	else
	{
		str[y][x] = 'F';
		flood(str, y + 1, x, door_found);
		flood(str, y - 1, x, door_found);
		flood(str, y, x + 1, door_found);
		flood(str, y, x - 1, door_found);
	}
}

void	check_map(char **str, t_GameData *data)
{
	static int	i;
	static int	b;

	while (str[i])
	{
		while (str[i][b])
		{
			if (str[i][b] == 'C' || data->door_found == 0)
				msg("Error\nplayer Can't access exit or coins\n", data);
			b++;
		}
		b = 0;
		i++;
	}
}

void	is_map_valid(t_GameData *data)
{
	check_ber(data);
	check_high_and_width(data);
	check_walls(data);
	check_double(data);
	get_position_x_y('P', &data->player.x, &data->player.y, data->map2);
	get_map_copy(data);
	data->door_found = 0;
	flood(data->new_map, data->player.y, data->player.x, &data->door_found);
	check_map(data->new_map, data);
}
