/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initializing.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 19:39:48 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 09:54:30 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

void	initialize(t_GameData *data, void *str[], char *img[], int n)
{
	int	i;
	int	w;
	int	h;

	i = 0;
	w = 0;
	h = 0;
	while (i < n)
	{
		str[i] = load_image((void *)img[i], &w, &h, data);
		free(img[i]);
		i++;
	}
}

void	initialize_variables_with_images(char *arry[], char *path,
		char *extantion, int n)
{
	int		i;
	int		b;
	char	*file_name;
	int		len;

	i = 0;
	b = 0;
	len = ft_strlen(path) + ft_strlen(extantion);
	while (i < n)
	{
		file_name = ft_itoa(i);
		len += ft_strlen(file_name);
		arry[i] = malloc((len + 1) * sizeof(char));
		ft_strcpy(arry[i], path);
		ft_strcat(arry[i], file_name);
		ft_strcat(arry[i], extantion);
		free(file_name);
		i++;
	}
}

void	initialize_images_2(t_GameData *data)
{
	initialize_variables_with_images(data->arrays.wals_images, "textures/wals/",
		".xpm", 48);
	initialize_variables_with_images(data->arrays.door_images,
		"textures/end_door/", ".xpm", 72);
	initialize_variables_with_images(data->arrays.player_images,
		"textures/ship04/", ".xpm", 72);
	initialize_variables_with_images(data->arrays.end_door_images,
		"textures/end/", ".xpm", 72);
	initialize(data, data->walls, data->arrays.wals_images, 48);
	initialize(data, data->end_door, data->arrays.door_images, 72);
	initialize(data, data->last_door, data->arrays.end_door_images, 72);
	initialize(data, data->ship, data->arrays.player_images, 72);
}

void	initialize_images(t_GameData *data)
{
	int	h;
	int	w;

	data->img0 = load_image("textures/img0.xpm", &w, &h, data);
	initialize_images_2(data);
	initialize_variables_with_images(data->arrays.effect00_images,
		"textures/effect00/", ".xpm", 5);
	initialize_variables_with_images(data->arrays.bullets_images,
		"textures/bullets/", ".xpm", 10);
	initialize_variables_with_images(data->arrays.enemy_images,
		"textures/enemy03/", ".xpm", 24);
	initialize_variables_with_images(data->arrays.game_over,
		"textures/game_over/", ".xpm", 9);
	initialize(data, data->effect00, data->arrays.effect00_images, 5);
	initialize(data, data->bullets, data->arrays.bullets_images, 10);
	initialize(data, data->enemy, data->arrays.enemy_images, 24);
	initialize(data, data->game_over, data->arrays.game_over, 9);
	data->check1 = 2;
}

void	*load_image(char *filename, int *width, int *height, t_GameData *data)
{
	void	*img;

	img = mlx_xpm_file_to_image(data->mlx, filename, width, height);
	if (!img)
	{
		data->check1 = 3;
		msg("Error\nimage not valid", data);
	}
	return (img);
}
