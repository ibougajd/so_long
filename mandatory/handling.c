/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handling.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 00:18:46 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 09:48:09 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	check_walls(t_GameData *data)
{
	static int	i;
	static int	b;

	while (data->map2[i][b] != '\n')
	{
		if (data->map2[i][b] != '1')
			msg("Error\nbad map", data);
		b++;
	}
	b = 0;
	while (data->map2[++i])
	{
		b = ft_strlen(&data->map2[i][b]);
		if (data->map2[i][0] != '1')
			msg("Error\nbad map", data);
		else if (data->map2[i][b - 2] != '1')
			msg("Error\nbad map", data);
		b = 0;
	}
	while (data->map2[i - 1][b] != '\0')
	{
		if (data->map2[i - 1][b] != '1')
			msg("Error\nbad map", data);
		b++;
	}
}

void	check_high_and_width(t_GameData *data)
{
	int	len;
	int	x;
	int	y;
	int	res;

	len = ft_strlen(data->map);
	if (len < 15)
		msg("Error\nmap not valid\n", data);
	size_of_map(data);
	x = data->map_x + 1;
	y = data->map_y;
	res = x * y - 1;
	if (res != len)
		msg("Error\nmap not valid check high and width\n", data);
}

void	check_double(t_GameData *data)
{
	static int	i;
	static int	end;
	static int	player;
	static int	check;

	while (data->map[i])
	{
		if (data->map[i] == 'P')
			player++;
		else if (data->map[i] == 'E')
			end++;
		else if (data->map[i] == 'C')
			data->coins++;
		else if (data->map[i] == '0' || data->map[i] == '1'
			|| data->map[i] == 'X')
			check++;
		else if (data->map[i] == '\n')
			check++;
		else
			msg("Error\nmap not valid please use just P C 0 1 E", data);
		i++;
	}
	if (data->coins == 0 || player != 1 || end != 1)
		msg("Error\nmap not valid please check E P C 0 1", data);
}

void	check_coins(t_GameData *data)
{
	if (!data->coins)
	{
		data->map2[data->door_y][data->door_x] = 'e';
		mlx_put_image_to_window(data->mlx, data->win, data->last_door[0],
			data->door_x * 64, data->door_y * 64);
		if (data->player.x == data->door_x && data->player.y == data->door_y)
			msg("you win", data);
	}
}
