/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_and_exit.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 00:17:23 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/08 13:19:14 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	distroy_array_of_images(void *mlx, void *array[], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		if (array[i])
			mlx_destroy_image(mlx, array[i]);
		i++;
	}
}

void	free_arrays_of_images(char *images[], int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		free(images[i]);
		i++;
	}
}

void	mlx_destroy(t_GameData *data)
{
	if (data->img0)
		mlx_destroy_image(data->mlx, data->img0);
	if (!data->game_over_flag)
		distroy_array_of_images(data->mlx, data->game_over, 9);
	distroy_array_of_images(data->mlx, data->effect00, 5);
	distroy_array_of_images(data->mlx, data->bullets, 10);
	distroy_array_of_images(data->mlx, data->enemy, 24);
	distroy_array_of_images(data->mlx, data->walls, 48);
	distroy_array_of_images(data->mlx, data->end_door, 72);
	distroy_array_of_images(data->mlx, data->last_door, 72);
	distroy_array_of_images(data->mlx, data->ship, 72);
}

void	msg(char *str, t_GameData *data)
{
	ft_printf("%s\n", str);
	if ((data->map_x * 64) < 500 || (data->map_y * 64) < 500)
		data->game_over_flag = 0;
	free_heap(data);
	if (data->game_over_flag)
	{
		mlx_destroy_window(data->mlx, data->win);
		generate_game_over_window(data);
	}
	exit(1);
}

void	free_heap(t_GameData *data)
{
	static int	i;

	if (data->check == 1)
	{
		while (data->map2[i])
		{
			free(data->map2[i]);
			if (data->new_map)
				free(data->new_map[i]);
			i++;
		}
		free(data->map2);
		if (data->new_map)
			free(data->new_map);
	}
	if (data->check1 == 2)
		mlx_destroy(data);
	if (!data->game_over_flag && data->check1 == 2)
	{
		mlx_destroy_window(data->mlx, data->win);
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
	free(data->map);
}
