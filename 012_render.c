/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   012_render.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:57:21 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 17:39:38 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	render_map(t_game *game)
{
	int	y;
	int	x;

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
}

void	render_tile(t_game *game, int x, int y)
{
	char	c;

	c = game->map[y][x];
	if (c == '1')
		mlx_put_image_to_window(game->mlx, game->win, game->img_wall, x * 64, y
			* 64);
	else
		mlx_put_image_to_window(game->mlx, game->win, game->img_floor, x * 64, y
			* 64);
	if (c == 'P')
		render_player(game, x, y);
	else if (c == 'C')
		mlx_put_image_to_window(game->mlx, game->win, game->img_collectible, x
			* 64, y * 64);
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
