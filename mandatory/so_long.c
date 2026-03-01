/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/04 19:50:03 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 09:46:14 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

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
		return (ft_printf("Error\nImage not found\n"), 1);
	ft_memset(&player, 0, sizeof(player));
	ft_memset(&data, 0, sizeof(data));
	data.map_ber = av;
	data.player_moves = 1;
	get_map(&data);
	join_strings(&data);
	is_map_valid(&data);
	initialize_window(&data);
	initialize_images(&data);
	put_map(&data);
	get_position_x_y('E', &data.door_x, &data.door_y, data.map2);
	mlx_hook(data.win, 2, 1L << 0, &key_press, &data);
	mlx_hook(data.win, 17, 0, &handle_close_button, &data);
	mlx_loop(data.mlx);
	return (0);
}
