/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 13:00:41 by mgrager           #+#    #+#             */
/*   Updated: 2026/04/08 11:44:50 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "mlx.h"
# include <fcntl.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define BUFFER_SIZE 128

typedef struct s_enemy
{
	int		x;
	int		y;
	int		dir;
}			t_enemy;

typedef struct s_game
{
	void	*mlx;
	void	*win;

	char	**map;
	int		width;
	int		height;

	int		player_x;
	int		player_y;
	int		collectibles;
	int		moves;

	void	*img_wall;
	void	*img_floor;
	void	*img_player_up;
	void	*img_player_down;
	void	*img_player_left;
	void	*img_player_right;
	void	*img_enemy;

	void	*img_exit;
	void	*img_collectible;

	void	*collectible_frames[8];
	int		anim_frame;
	int		anim_counter;

	int		direction;
	t_enemy	*enemies;
	int		enemy_count;
	int		monster_speed;

}			t_game;

int			validate_extension(char *filename);
char		**load_map(char *path);
char		**add_line(char **map, char *line, int count);
void		free_map(char **map);
int			check_map(t_game *game);
int			check_rectangle(char **map);
int			check_walls(char **map);
int			check_characters(char **map);
int			check_elements(char **map);
int			map_height(char **map);
int			map_width(char **map);
int			validate_path(t_game *game);
char		**duplicate_map(char **map);
void		find_player(char **map, int *px, int *py);
void		flood_fill(char **map, int x, int y);
int			check_path(char **map);
void		init_game(t_game *game, char **map);
int			count_collectibles(char **map);
int			init_mlx(t_game *game);
int			load_images(t_game *game);
void		destroy_images(t_game *game);
int			exit_game(t_game *game);
int			handle_key(int key, t_game *game);
int			can_move_to(t_game *game, int x, int y);
void		apply_move(t_game *game, int new_x, int new_y);
void		move_up(t_game *game);
void		move_down(t_game *game);
void		move_left(t_game *game);
void		move_right(t_game *game);
int			ft_putchar(char c);
int			ft_putnbr(int n);
int			ft_putnbr5(unsigned int n);
int			ft_putnbr2(unsigned int n);
int			ft_putnbr3(unsigned int n);
int			ft_printf(const char *src, ...);
int			ft_pointer(void *p);
int			ft_args(const char src, va_list args);
int			ft_putnbr4(uintptr_t n);
int			ft_putstr(char *s);
char		*get_next_line(int fd);
int			ft_strlen_nl(char *s);
char		*ft_strjoin_gnl(char *s1, char *s2, int len2);
void		render_map(t_game *game);
void		render_tile(t_game *game, int x, int y);
size_t		ft_strlen(const char *s);
int			ft_strncmp(const char *s1, const char *s2, size_t n);
char		*ft_strdup(const char *s);
size_t		ft_strlcpy(char *dst, const char *src, size_t size);
char		*ft_itoa(int n);
long int	ft_compteur(long int n);
int			update_animation(t_game *game);
int			count_enemies(char **map);
void		init_enemies(t_game *game);
void		update_enemies(t_game *game);
int			update_loop(t_game *game);
int			check_map_fits_screen(t_game *game);
int			check_top_wall(char **map, int width);
int			check_bottom_wall(char **map, int height, int width);
int			check_side_walls(char **map, int height, int width);
void		render_player(t_game *game, int x, int y);
char		*extract_line(char *buf, int *len, char *line);
void		load_textures(t_game *game);
void		load_collectibles(t_game *game);
void		render_tiles_and_enemies(t_game *game);
void		render_moves(t_game *game);
void		check_collision(t_game *game);
int			is_enemy_here(t_game *game, int x, int y);
int			ft_peter_malloc(char *s);
int			validate_path2(t_game *game);
char		**duplicate_map2(char **map);
void		flood_fill2(char **map, int x, int y);
int			check_path2(char **map);

#endif
