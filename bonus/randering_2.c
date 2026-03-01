/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randering_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 20:37:32 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 10:24:37 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	find_enemies(char **str)
{
	int	i;
	int	b;

	i = 0;
	b = 0;
	while (str[i])
	{
		while (str[i][b])
		{
			if (str[i][b] == 'X')
				return (1);
			b++;
		}
		b = 0;
		i++;
	}
	return (0);
}

void	spawn_enemies(char **str)
{
	int	i;
	int	b;

	i = 0;
	b = 0;
	if (find_enemies(str))
		return ;
	while (str[i])
	{
		while (str[i][b])
		{
			if (str[i][b] == '0')
			{
				str[i][b] = 'X';
				return ;
			}
			b++;
		}
		b = 0;
		i++;
	}
}

void	rander_coins(t_GameData *data)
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
			if (data->map2[y][x] == 'C')
				mlx_put_image_to_window(data->mlx, data->win, data->bullets[i],
					x * 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	i++;
	if (i == 9)
		i = 0;
}

void	rander_wals(t_GameData *data)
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
			if (data->map2[y][x] == '1')
				mlx_put_image_to_window(data->mlx, data->win, data->walls[i], x
					* 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	i++;
	if (i == 48)
		i = 0;
}

void	rander_enemies(t_GameData *data)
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
			if (data->map2[y][x] == 'X')
				mlx_put_image_to_window(data->mlx, data->win, data->enemy[i], x
					* 64, y * 64);
			x++;
		}
		x = 0;
		y++;
	}
	i++;
	if (i == 23)
		i = 0;
}
