/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_map.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 00:19:11 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/07 18:39:35 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	size_of_map(t_GameData *data)
{
	int	i;

	i = 0;
	while (data->map[i] != '\n')
	{
		data->map_x += 1;
		i++;
	}
	while (data->map[i] != '\0')
	{
		if (data->map[i] == '\n')
			data->map_y += 1;
		i++;
	}
	data->map_y += 1;
}

void	check(t_GameData *data, int i, void *mlx, void *win)
{
	if (data->map[i] == '0')
		mlx_put_image_to_window(mlx, win, data->img0, data->x, data->y);
	else if (data->map[i] == '1')
		mlx_put_image_to_window(mlx, win, data->walls[0], data->x, data->y);
	else if (data->map[i] == 'P')
		mlx_put_image_to_window(mlx, win, data->ship[0], data->x, data->y);
	else if (data->map[i] == 'E')
		mlx_put_image_to_window(mlx, win, data->end_door[0], data->x, data->y);
	else if (data->map[i] == 'C')
		mlx_put_image_to_window(mlx, win, data->bullets[0], data->x, data->y);
	else if (data->map[i] == 'X')
		mlx_put_image_to_window(mlx, win, data->enemy[0], data->x, data->y);
	if (data->map[i] == '\n')
	{
		data->y += 64;
		data->x = 0;
	}
	else
		data->x += 64;
}

void	put_map(t_GameData *data)
{
	int		i;
	void	*mlx;
	void	*win;

	i = 0;
	data->x = 0;
	data->y = 0;
	mlx = data->mlx;
	win = data->win;
	while (data->map[i])
	{
		check(data, i, mlx, win);
		i++;
	}
	mlx_destroy(data);
	initialize_images(data);
}
