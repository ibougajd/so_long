/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randering.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 20:17:17 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/04 20:22:22 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	rander_door(t_GameData *data)
{
	int			x;
	int			y;
	static int	i;

	x = 0;
	y = 0;
	while (data->map2[y])
	{
		while (data->map2[y][x])
		{
			if (data->map2[y][x] == 'E')
				mlx_put_image_to_window(data->mlx, data->win, data->end_door[i],
					x * 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	i++;
	if (i == 71)
		i = 0;
}

void	rander_end_door(t_GameData *data)
{
	int			x;
	int			y;
	static int	i;

	x = 0;
	y = 0;
	while (data->map2[y])
	{
		while (data->map2[y][x])
		{
			if (data->map2[y][x] == 'e')
				mlx_put_image_to_window(data->mlx, data->win,
					data->last_door[i], x * 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	i++;
	if (i == 71)
		i = 0;
}

void	rander_effects(t_GameData *data, int xx, int yy)
{
	int			x;
	int			y;
	static int	i;

	x = 0;
	y = 0;
	while (data->map2[y])
	{
		while (data->map2[y][x])
		{
			if (x == xx && y == yy)
				mlx_put_image_to_window(data->mlx, data->win, data->effect00[i],
					x * 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	i++;
	if (i == 5)
	{
		i = 0;
		data->enemy_death_x = 0;
		data->enemy_death_y = 0;
	}
}

void	rander_player(t_GameData *data)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (data->map2[y])
	{
		while (data->map2[y][x])
		{
			if (data->map2[y][x] == 'P')
				mlx_put_image_to_window(data->mlx, data->win,
					data->ship[data->n], x * 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	data->n++;
	if (data->n == 71)
		data->n = 0;
}

void	randering(t_GameData *data)
{
	if (data->enemy_death_x || data->enemy_death_y)
		rander_effects(data, data->enemy_death_x, data->enemy_death_y);
	rander_player(data);
	rander_wals(data);
	rander_coins(data);
	rander_door(data);
	rander_end_door(data);
}
