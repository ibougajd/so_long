/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header_bonus.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibougajd <ibougajd@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/16 03:52:00 by ibougajd          #+#    #+#             */
/*   Updated: 2024/05/30 10:36:13 by ibougajd         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_BONUS_H
# define HEADER_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 12
# endif
# include "ft_printf/ft_printf.h"
# include "minilibx-linux/mlx.h"
# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct t_list0
{
	int			x;
	int			y;
}				t_player;
typedef struct t_list1
{
	char		*wals_images[48];
	char		*door_images[72];
	char		*player_images[72];
	char		*end_door_images[72];
	char		*effect00_images[5];
	char		*bullets_images[10];
	char		*enemy_images[24];
	char		*game_over[9];

}				t_arrays;

typedef struct t_list
{
	t_player	player;
	t_arrays	arrays;
	void		*img0;
	void		*effect00[5];
	void		*bullets[10];
	void		*enemy[24];
	void		*walls[48];
	void		*end_door[72];
	void		*ship[72];
	void		*last_door[72];
	void		*game_over[9];
	int			game_over_flag;
	char		*map;
	void		*mlx;
	void		*win;
	void		*win2;
	char		**map_ber;
	char		**new_map;
	char		**map2;
	int			time;
	int			len;
	int			speed;
	int			old_x;
	int			up;
	int			down;
	int			right;
	int			left;
	int			old_y;
	int			num;
	int			bullets_cunter;
	int			n;
	int			check_diriction;
	int			player_moves;
	int			enemy_death_x;
	int			enemy_death_y;
	int			x;
	int			y;
	int			door_found;
	int			map_x;
	int			coins;
	int			map_y;
	int			player_position;
	int			check;
	int			check1;
	int			door_x;
	int			door_y;
	int			player_x;
	int			flag_enemy_down[100];
	int			player_y;
	int			front;
	int			flag_to_fire;
	int			enemy_x;
	int			enemy_y;
}				t_GameData;

void			put_string_to_window(t_GameData *data);
void			initialize_window(t_GameData *data);
void			distroy_array_of_images(void *mlx, void *array[], int n);
void			generate_game_over_window(t_GameData *data);
void			free_arrays_of_images(char *images[], int n);
void			rander_door(t_GameData *data);
void			rander_end_door(t_GameData *data);
void			rander_effects(t_GameData *data, int xx, int yy);
void			handle_enemy_movement_new(int y, int x, t_GameData *data);
void			check_enemy_path(int new_x, int new_y, t_GameData *data);
void			check_enemy_path_2(int *x, t_GameData *data);
void			spawn_enemies(char **str);
void			rander_coins(t_GameData *data);
void			rander_wals(t_GameData *data);
void			rander_enemies(t_GameData *data);
void			get_enemies_position(t_GameData *data);
void			randering(t_GameData *data);
void			rander_enemies(t_GameData *data);
void			rander_wals(t_GameData *data);
void			rander_coins(t_GameData *data);
void			rander_player(t_GameData *data);
void			ft_strcat(char *dst, char *src);
void			*ft_memset(void *s, int c, size_t n);
void			shoting(t_GameData *data);
void			check_behaind(t_GameData *data, int p);
void			put_map(t_GameData *data);
void			up_arrow(t_GameData *data);
void			down_arrow(t_GameData *data);
void			right_arrow(t_GameData *data);
void			left_arrow(t_GameData *data);
void			is_map_valid(t_GameData *data);
void			check_coins(t_GameData *data);
void			check_double(t_GameData *data);
void			check_walls(t_GameData *data);
void			check_high_and_width(t_GameData *data);
void			flood(char **str, int y, int x, int *door_found);
void			check_ber(t_GameData *data);
void			size_of_map(t_GameData *data);
void			*load_image(char *filename, int *width, int *height,
					t_GameData *data);
void			check(t_GameData *data, int i, void *mlx, void *win);
void			check_map(char **str, t_GameData *data);
void			initialize_images(t_GameData *data);
void			join_strings(t_GameData *data);
void			get_map(t_GameData *data);
void			msg(char *str, t_GameData *data);
void			mlx_destroy(t_GameData *data);
void			free_heap(t_GameData *data);
void			get_player_x_y(t_GameData *data);
void			door_position_x_y(t_GameData *data);
void			door_position_x_y(t_GameData *data);
void			player_position_x_y(t_GameData *data);
char			*ft_strcpy(char *dst, const char *src);
char			*ft_itoa(int n);
char			*strjoin(char const *s1, char const *s2);
char			*cut_0(char *line);
char			*cut_1(char *str);
char			*get_next_line(int fd);
void			get_position_x_y(char c, int *x, int *y, char **map);
char			*ft_strdup(const char *s);
char			*ft_strcpy(char *dst, const char *src);
int				key_press(int keycode, t_GameData *data);
int				loop_function2(t_GameData *data);
int				handle(t_GameData *data, int p);
int				update_enemy_position(int *e_x, int *e_y, int p_x, int p_y);
int				len_of_nbr(int n);
int				fire_down(int x, int y, t_GameData *data);
int				fire_right(int x, int y, t_GameData *data);
int				fire_left(int x, int y, t_GameData *data);
int				fire_up(int x, int y, t_GameData *data);
int				found_new_line(char *str, int c);

#endif
