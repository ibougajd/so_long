/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_b.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 19:50:03 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 10:39:25 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header_bonus.h"

int	loop_function(t_GameData *data)
{
	usleep(10000);
	data->time++;
	put_string_to_window(data);
	if (data->time % 5 == 0)
		randering(data);
	if (data->time % 1 == 0 && data->flag_to_fire == 1)
		shoting(data);
	if (data->len > 30)
	{
		rander_enemies(data);
		if (data->time % 50 == 0)
			get_enemies_position(data);
		if (data->time % 250 == 0)
			spawn_enemies(data->map2);
	}
	return (0);
}

int	handle_close_button(t_GameData *data)
{
	msg("Close button pressed. Exiting...\n", data);
	return (0);
}

void	initialize_window(t_GameData *data)
{
	data->mlx = mlx_init();
	data->win = mlx_new_window(data->mlx, data->map_x * 64, data->map_y * 64,
			"So_long");
}

void	put_string_to_window(t_GameData *data)
{
	int		len;
	int		num;
	int		i;
	char	str[11];

	i = 0;
	num = data->player_moves;
	len = len_of_nbr(num);
	if (!num || num == 2147483647)
		return ;
	str[len] = '\0';
	while (num != 0)
	{
		len--;
		str[len] = '0' + (num % 10);
		num /= 10;
	}
	mlx_string_put(data->mlx, data->win, 10, 10, 0xFFFFFF, str);
}

int	main(int ac, char **av)
{
	t_GameData	data;
	t_player	player;

	if (!av[1] || ac != 2)
		return (1);
	if (open("textures/img0.xpm", O_RDONLY) == -1)
		return (ft_printf("Error\nimage not found\n"), 1);
	ft_memset(&player, 0, sizeof(player));
	ft_memset(&data, 0, sizeof(data));
	ft_memset(&data.flag_enemy_down, -1, sizeof(data.flag_enemy_down));
	data.map_ber = av;
	data.speed = 100;
	get_map(&data);
	join_strings(&data);
	is_map_valid(&data);
	initialize_window(&data);
	initialize_images(&data);
	data.len = ft_strlen(data.map);
	put_map(&data);
	get_position_x_y('E', &data.door_x, &data.door_y, data.map2);
	mlx_loop_hook(data.mlx, loop_function, &data);
	mlx_hook(data.win, 2, 1L << 0, &key_press, &data);
	mlx_hook(data.win, 17, 0, &handle_close_button, &data);
	mlx_loop(data.mlx);
	return (0);
}
