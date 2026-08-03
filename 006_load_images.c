/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   006_load_images.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:56:19 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/14 12:56:21 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	load_images(t_game *game)
{
	int	w;
	int	h;

	game->img_wall = mlx_xpm_file_to_image(game->mlx, "textures/wall.xpm", &w,
			&h);
	game->img_floor = mlx_xpm_file_to_image(game->mlx, "textures/floor.xpm", &w,
			&h);
	game->img_player_up = mlx_xpm_file_to_image(game->mlx,
			"textures/player_up.xpm", &w, &h);
	game->img_player_down = mlx_xpm_file_to_image(game->mlx,
			"textures/player_down.xpm", &w, &h);
	game->img_player_left = mlx_xpm_file_to_image(game->mlx,
			"textures/player_left.xpm", &w, &h);
	game->img_player_right = mlx_xpm_file_to_image(game->mlx,
			"textures/player_right.xpm", &w, &h);
	game->img_exit = mlx_xpm_file_to_image(game->mlx, "textures/exit.xpm", &w,
			&h);
	game->img_collectible = mlx_xpm_file_to_image(game->mlx,
			"textures/collectible.xpm", &w, &h);
	if (!game->img_wall || !game->img_floor || !game->img_player_up
		|| !game->img_player_down || !game->img_player_left
		|| !game->img_player_right || !game->img_exit || !game->img_collectible)
		return (0);
	return (1);
}

void	destroy_images(t_game *game)
{
	if (game->img_wall)
		mlx_destroy_image(game->mlx, game->img_wall);
	if (game->img_floor)
		mlx_destroy_image(game->mlx, game->img_floor);
	if (game->img_player_up)
		mlx_destroy_image(game->mlx, game->img_player_up);
	if (game->img_player_down)
		mlx_destroy_image(game->mlx, game->img_player_down);
	if (game->img_player_left)
		mlx_destroy_image(game->mlx, game->img_player_left);
	if (game->img_player_right)
		mlx_destroy_image(game->mlx, game->img_player_right);
	if (game->img_exit)
		mlx_destroy_image(game->mlx, game->img_exit);
	if (game->img_collectible)
		mlx_destroy_image(game->mlx, game->img_collectible);
}
