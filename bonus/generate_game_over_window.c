/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   generate_game_over_window.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/08 13:19:54 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/08 13:22:06 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	loop_function2(t_GameData *data)
{
	static int	i;
	int			x;
	int			y;

	x = ((data->map_x * 64) - 500) / 2;
	y = ((data->map_y * 64) - 498) / 2;
	usleep(10000);
	data->time++;
	if (data->time % 6 == 0)
	{
		mlx_put_image_to_window(data->mlx, data->win2, data->game_over[i],
			x, y);
		i++;
	}
	if (i == 9)
		i = 0;
	if (data->time == 250)
	{
		distroy_array_of_images(data->mlx, data->game_over, 9);
		mlx_destroy_window(data->mlx, data->win2);
		mlx_destroy_display(data->mlx);
		free(data->mlx);
		exit(1);
	}
	return (0);
}

void	generate_game_over_window(t_GameData *data)
{
	if ((data->map_x * 64) < 500 || (data->map_y * 64) < 500)
	{
		distroy_array_of_images(data->mlx, data->game_over, 9);
		mlx_destroy_window(data->mlx, data->win2);
		mlx_destroy_display(data->mlx);
		free(data->mlx);
		exit(1);
	}
	data->time = 0;
	data->win2 = mlx_new_window(data->mlx, data->map_x * 64, data->map_y * 64,
			"loser's window hhhh");
	mlx_loop_hook(data->mlx, loop_function2, data);
	mlx_loop(data->mlx);
}
