/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_positions.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/14 03:52:48 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/04 19:43:15 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	player_position_x_y(t_GameData *data)
{
	int	i;
	int	b;

	i = 0;
	b = 0;
	data->y = 0;
	data->x = 0;
	while (data->map[i] != 'P')
	{
		if (b == data->map_x + 1)
		{
			data->y += 64;
			b = 0;
			data->x = 0;
		}
		b++;
		data->x += 64;
		i++;
	}
}

void	get_position_x_y(char c, int *x, int *y, char **map)
{
	int	i;
	int	b;

	i = 0;
	b = 0;
	while (map[i])
	{
		while (map[i][b])
		{
			if (map[i][b] == c)
			{
				*x = b;
				*y = i;
				return ;
			}
			b++;
		}
		b = 0;
		i++;
	}
}
