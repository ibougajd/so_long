/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 00:19:01 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/08 13:13:23 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	left_arrow(t_GameData *data)
{
	int	x;
	int	y;

	data->check_diriction = 1;
	x = data->player.x;
	y = data->player.y;
	if (data->map2[y][x - 1] == 'X' && ++data->game_over_flag)
		msg("You lost! Better luck next time. 💀💀💀\n", data);
	if (data->map2[y][x - 1] == '1' || data->map2[y][x - 1] == 'E')
		return ;
	else if (data->map2[y][x - 1] == 'C')
		data->coins--;
	data->player.x -= 1;
	x -= 1;
	data->map2[y][x + 1] = '0';
	mlx_put_image_to_window(data->mlx, data->win, data->img0, (x + 1) * 64, y
		* 64);
	data->map2[y][x] = 'P';
	mlx_put_image_to_window(data->mlx, data->win, data->ship[data->n], x * 64, y
		* 64);
	put_string_to_window(data);
	ft_printf("move %d\n", data->player_moves);
	data->player_moves += 1;
}

void	right_arrow(t_GameData *data)
{
	int	x;
	int	y;

	data->check_diriction = 2;
	x = data->player.x;
	y = data->player.y;
	if (data->map2[y][x + 1] == 'X' && ++data->game_over_flag)
		msg("You lost! Better luck next time. 💀💀💀\n", data);
	if (data->map2[y][x + 1] == '1' || data->map2[y][x + 1] == 'E')
		return ;
	else if (data->map2[y][x + 1] == 'C')
		data->coins--;
	data->player.x += 1;
	x += 1;
	data->map2[y][x - 1] = '0';
	mlx_put_image_to_window(data->mlx, data->win, data->img0, (x - 1) * 64, y
		* 64);
	data->map2[y][x] = 'P';
	mlx_put_image_to_window(data->mlx, data->win, data->ship[data->n], x * 64, y
		* 64);
	ft_printf("move %d\n", data->player_moves);
	put_string_to_window(data);
	data->player_moves += 1;
}

void	down_arrow(t_GameData *data)
{
	int	x;
	int	y;

	data->check_diriction = 3;
	x = data->player.x;
	y = data->player.y;
	if (data->map2[y + 1][x] == 'X' && ++data->game_over_flag)
		msg("You lost! Better luck next time. 💀💀💀\n", data);
	if (data->map2[y + 1][x] == '1' || data->map2[y + 1][x] == 'E')
		return ;
	else if (data->map2[y + 1][x] == 'C')
		data->coins--;
	data->player.y += 1;
	y += 1;
	data->map2[y - 1][x] = '0';
	mlx_put_image_to_window(data->mlx, data->win, data->img0, x * 64, (y - 1)
		* 64);
	data->map2[y][x] = 'P';
	mlx_put_image_to_window(data->mlx, data->win, data->ship[data->n], x * 64, y
		* 64);
	ft_printf("move %d\n", data->player_moves);
	put_string_to_window(data);
	data->player_moves += 1;
}

void	up_arrow(t_GameData *data)
{
	int	x;
	int	y;

	data->check_diriction = 4;
	x = data->player.x;
	y = data->player.y;
	if (data->map2[y - 1][x] == 'X' && ++data->game_over_flag)
		msg("You lost! Better luck next time. 💀💀💀\n", data);
	if (data->map2[y - 1][x] == '1' || data->map2[y - 1][x] == 'E')
		return ;
	else if (data->map2[y - 1][x] == 'C')
		data->coins--;
	data->player.y -= 1;
	y -= 1;
	data->map2[y + 1][x] = '0';
	mlx_put_image_to_window(data->mlx, data->win, data->img0, x * 64, (y + 1)
		* 64);
	data->map2[y][x] = 'P';
	mlx_put_image_to_window(data->mlx, data->win, data->ship[data->n], x * 64, y
		* 64);
	ft_printf("move %d\n", data->player_moves);
	put_string_to_window(data);
	data->player_moves += 1;
}

int	key_press(int keycode, t_GameData *data)
{
	if (keycode == 65307)
		msg("exit", data);
	else if (keycode == 32)
		data->flag_to_fire = 1;
	else if (keycode == 97)
		left_arrow(data);
	else if (keycode == 100)
		right_arrow(data);
	else if (keycode == 115)
		down_arrow(data);
	else if (keycode == 119)
		up_arrow(data);
	check_coins(data);
	return (0);
}
