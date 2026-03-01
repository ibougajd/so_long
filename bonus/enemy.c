/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   enemy.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 20:33:42 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 10:32:00 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	update_enemy_position(int *e_x, int *e_y, int p_x, int p_y)
{
	int	x_movement;
	int	y_movement;

	x_movement = (*e_x > p_x) * -1 + (*e_x < p_x) * 1;
	y_movement = (*e_y > p_y) * -1 + (*e_y < p_y) * 1;
	*e_x += x_movement;
	*e_y += y_movement;
	return (y_movement);
}

void	check_enemy_path(int new_x, int new_y, t_GameData *data)
{
	char	c;

	c = data->map2[new_y][new_x];
	if (c == '1' || c == 'E' || c == 'X' || c == 'C')
		return ;
	if (c == 'P')
	{
		data->game_over_flag = 1;
		msg("You lost! Better luck next time. 💀💀💀\n", data);
	}
	data->map2[new_y][new_x] = 'X';
	data->map2[data->old_y][data->old_x] = '0';
	mlx_put_image_to_window(data->mlx, data->win, data->img0, data->old_x * 64,
		data->old_y * 64);
}

void	handle_enemy_movement_new(int y, int x, t_GameData *data)
{
	static int	i;
	int			flag;

	data->old_x = x;
	data->old_y = y;
	flag = update_enemy_position(&x, &y, data->player.x, data->player.y);
	check_enemy_path(x, y, data);
	if (flag == 1)
	{
		data->flag_enemy_down[i] = x;
		i++;
	}
	if (i == 98)
		i = 0;
}

void	check_enemy_path_2(int *x, t_GameData *data)
{
	int	i;

	i = 0;
	while (i < 100)
	{
		if (*x == data->flag_enemy_down[i])
		{
			*x += 1;
			data->flag_enemy_down[i] = -1;
			break ;
		}
		i++;
	}
}

void	get_enemies_position(t_GameData *data)
{
	int	x;
	int	y;
	int	i;

	x = 0;
	y = 0;
	i = 0;
	while (data->map2[y])
	{
		while (data->map2[y][x])
		{
			check_enemy_path_2(&x, data);
			if (data->map2[y][x] == 'X')
			{
				data->enemy_x = x;
				data->enemy_y = y;
				handle_enemy_movement_new(data->enemy_y, data->enemy_x, data);
				x++;
			}
			x++;
		}
		x = 0;
		y++;
	}
}
