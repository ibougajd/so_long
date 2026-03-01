/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shoting.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 20:28:15 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/06 11:20:39 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	fire_right(int x, int y, t_GameData *data)
{
	static int	b;
	static int	front;
	static int	c;

	if (!b)
		b = x;
	x = b + front;
	if (data->right && data->check_diriction != 2)
		return (mlx_put_image_to_window(data->mlx, data->win, data->img0,
				data->right * 64, c * 64), data->right = 0);
	if (data->map2[y][x] != 'P')
		mlx_put_image_to_window(data->mlx, data->win, data->img0, x * 64, y
			* 64);
	if (data->map2[y][x + 1] == '1' || data->map2[y][x + 1] == 'E')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->right = 0);
	mlx_put_image_to_window(data->mlx, data->win,
		data->bullets[data->bullets_cunter++], (x + 1) * 64, y * 64);
	if (data->map2[y][x + 1] == 'X')
		return (b = 0, data->flag_to_fire = 0, data->map2[y][x + 1] = '0',
			data->enemy_death_x = x + 1, data->enemy_death_y = y, front = 0,
			mlx_put_image_to_window(data->mlx, data->win, data->img0, (x + 1)
				* 64, y * 64), data->right = 0);
	return (c = y, front++, data->right = x + 1);
}

int	fire_left(int x, int y, t_GameData *data)
{
	static int	b;
	static int	front;
	static int	c;

	if (!b)
		b = x;
	x = b + front;
	if (data->left && data->check_diriction != 1)
		return (mlx_put_image_to_window(data->mlx, data->win, data->img0,
				data->left * 64, c * 64), data->left = 0);
	if (data->map2[y][x] != 'P')
		mlx_put_image_to_window(data->mlx, data->win, data->img0, x * 64, y
			* 64);
	if (data->map2[y][x - 1] == '1' || data->map2[y][x - 1] == 'E')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->left = 0);
	mlx_put_image_to_window(data->mlx, data->win,
		data->bullets[data->bullets_cunter++], (x - 1) * 64, y * 64);
	if (data->map2[y][x - 1] == 'X')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->left = 0,
			data->enemy_death_x = x - 1, data->enemy_death_y = y,
			data->map2[y][x - 1] = '0', mlx_put_image_to_window(data->mlx,
				data->win, data->img0, (x - 1) * 64, y * 64));
	return (front--, data->left = x - 1, c = y);
}

int	fire_down(int x, int y, t_GameData *data)
{
	static int	b;
	static int	front;
	static int	c;

	if (!b)
		b = y;
	y = b + front;
	if (data->down && data->check_diriction != 3)
		return (mlx_put_image_to_window(data->mlx, data->win, data->img0,
				data->down * 64, c * 64), data->down = 0);
	if (data->map2[y][x] != 'P')
		mlx_put_image_to_window(data->mlx, data->win, data->img0, x * 64, y
			* 64);
	if (data->map2[y + 1][x] == '1' || data->map2[y + 1][x] == 'E')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->down = 0);
	mlx_put_image_to_window(data->mlx, data->win,
		data->bullets[data->bullets_cunter++], x * 64, (y + 1) * 64);
	if (data->map2[y + 1][x] == 'X')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->down = 0,
			data->enemy_death_x = x, data->enemy_death_y = y + 1, data->map2[y
				+ 1][x] = '0', mlx_put_image_to_window(data->mlx, data->win,
				data->img0, x * 64, (y + 1) * 64));
	return (c = y + 1, front++, data->down = x);
}

int	fire_up(int x, int y, t_GameData *data)
{
	static int	b;
	static int	front;
	static int	c;

	if (!b)
		b = y;
	y = b + front;
	if (data->up && data->check_diriction != 4)
		return (mlx_put_image_to_window(data->mlx, data->win, data->img0,
				data->up * 64, c * 64), data->up = 0);
	if (data->map2[y][x] != 'P')
		mlx_put_image_to_window(data->mlx, data->win, data->img0, x * 64, y
			* 64);
	if (data->map2[y - 1][x] == '1' || data->map2[y - 1][x] == 'E')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->up = 0);
	mlx_put_image_to_window(data->mlx, data->win,
		data->bullets[data->bullets_cunter++], x * 64, (y - 1) * 64);
	if (data->map2[y - 1][x] == 'X')
		return (b = 0, front = 0, data->flag_to_fire = 0, data->up = 0,
			data->enemy_death_x = x, data->enemy_death_y = y - 1, data->map2[y
				- 1][x] = '0', mlx_put_image_to_window(data->mlx, data->win,
				data->img0, x * 64, (y - 1) * 64));
	return (c = y - 1, front--, data->up = x);
}

void	shoting(t_GameData *data)
{
	if (data->up || data->check_diriction == 4)
		fire_up(data->player.x, data->player.y, data);
	if (data->down || data->check_diriction == 3)
		fire_down(data->player.x, data->player.y, data);
	if (data->right || data->check_diriction == 2)
		fire_right(data->player.x, data->player.y, data);
	if (data->left || data->check_diriction == 1)
		fire_left(data->player.x, data->player.y, data);
	if (data->bullets_cunter == 9)
		data->bullets_cunter = 0;
}
