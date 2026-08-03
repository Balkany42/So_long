/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   106_load_images_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:59:25 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/21 01:34:40 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	load_images(t_game *game)
{
	load_textures(game);
	load_collectibles(game);
	if (!game->img_wall || !game->img_floor || !game->img_player_up
		|| !game->img_player_down || !game->img_player_left
		|| !game->img_player_right || !game->img_exit
		|| !game->collectible_frames[0] || !game->collectible_frames[1]
		|| !game->collectible_frames[2] || !game->collectible_frames[3]
		|| !game->collectible_frames[4] || !game->collectible_frames[5]
		|| !game->collectible_frames[6] || !game->collectible_frames[7]
		|| !game->img_enemy)
		return (0);
	return (1);
}

void	load_textures(t_game *game)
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
	game->img_enemy = mlx_xpm_file_to_image(game->mlx, "bonus/enemy.xpm", &w,
			&h);
}

void	load_collectibles(t_game *game)
{
	int	w;
	int	h;

	game->collectible_frames[0] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible0.xpm", &w, &h);
	game->collectible_frames[1] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible1.xpm", &w, &h);
	game->collectible_frames[2] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible2.xpm", &w, &h);
	game->collectible_frames[3] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible3.xpm", &w, &h);
	game->collectible_frames[4] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible4.xpm", &w, &h);
	game->collectible_frames[5] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible5.xpm", &w, &h);
	game->collectible_frames[6] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible6.xpm", &w, &h);
	game->collectible_frames[7] = mlx_xpm_file_to_image(game->mlx,
			"bonus/collectible7.xpm", &w, &h);
}

void	destroy_images(t_game *game)
{
	int	i;

	i = 0;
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
	while (i < 8)
	{
		if (game->collectible_frames[i])
			mlx_destroy_image(game->mlx, game->collectible_frames[i]);
		i++;
	}
	if (game->img_enemy)
		mlx_destroy_image(game->mlx, game->img_enemy);
}
