/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   109_render_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:59:53 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/26 01:07:38 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	render_map(t_game *game)
{
	render_tiles_and_enemies(game);
	render_moves(game);
}

void	render_tiles_and_enemies(t_game *game)
{
	int	y;
	int	x;
	int	i;

	y = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x] && game->map[y][x] != '\n')
		{
			render_tile(game, x, y);
			x++;
		}
		y++;
	}
	i = 0;
	while (i < game->enemy_count)
	{
		mlx_put_image_to_window(game->mlx, game->win, game->img_enemy,
			game->enemies[i].x * 64, game->enemies[i].y * 64);
		i++;
	}
}

void	render_moves(t_game *game)
{
	char	*str;

	str = ft_itoa(game->moves);
	mlx_string_put(game->mlx, game->win, 10, 10, 0xFFFFFF, "Moves: ");
	mlx_string_put(game->mlx, game->win, 80, 10, 0xFFFFFF, str);
	free(str);
}

void	render_tile(t_game *game, int x, int y)
{
	char	c;

	c = game->map[y][x];
	if (c == '1')
		mlx_put_image_to_window(game->mlx, game->win, game->img_wall, x * 64, y
			* 64);
	else if (!is_enemy_here(game, x, y))
		mlx_put_image_to_window(game->mlx, game->win, game->img_floor, x * 64, y
			* 64);
	if (c == 'P')
		render_player(game, x, y);
	else if (c == 'C')
		mlx_put_image_to_window(game->mlx, game->win,
			game->collectible_frames[game->anim_frame], x * 64, y * 64);
	else if (c == 'E')
		mlx_put_image_to_window(game->mlx, game->win, game->img_exit, x * 64, y
			* 64);
}

void	render_player(t_game *game, int x, int y)
{
	if (game->direction == 0)
		mlx_put_image_to_window(game->mlx, game->win, game->img_player_up, x
			* 64, y * 64);
	else if (game->direction == 1)
		mlx_put_image_to_window(game->mlx, game->win, game->img_player_down, x
			* 64, y * 64);
	else if (game->direction == 2)
		mlx_put_image_to_window(game->mlx, game->win, game->img_player_left, x
			* 64, y * 64);
	else if (game->direction == 3)
		mlx_put_image_to_window(game->mlx, game->win, game->img_player_right, x
			* 64, y * 64);
}
