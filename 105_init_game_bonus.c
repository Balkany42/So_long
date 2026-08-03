/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   105_init_game_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:59:16 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 18:25:22 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	init_game(t_game *game, char **map)
{
	game->map = map;
	game->height = map_height(map);
	game->width = map_width(map);
	game->moves = 0;
	game->anim_counter = 0;
	game->anim_frame = 0;
	game->monster_speed = 0;
	game->mlx = NULL;
	game->win = NULL;
	game->direction = 1;
	find_player(map, &game->player_x, &game->player_y);
	game->collectibles = count_collectibles(map);
	game->enemy_count = count_enemies(game->map);
	game->enemies = malloc(sizeof(t_enemy) * game->enemy_count);
	init_enemies(game);
}

int	check_map_fits_screen(t_game *game)
{
	int	screen_w;
	int	screen_h;
	int	map_px_w;
	int	map_px_h;

	mlx_get_screen_size(game->mlx, &screen_w, &screen_h);
	map_px_w = map_width(game->map) * 64;
	map_px_h = map_height(game->map) * 64;
	if (map_px_w > screen_w || map_px_h > screen_h)
		return (0);
	return (1);
}

int	count_collectibles(char **map)
{
	int	i;
	int	j;
	int	c;

	i = 0;
	c = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j] && map[i][j] != '\n')
		{
			if (map[i][j] == 'C')
				c++;
			j++;
		}
		i++;
	}
	return (c);
}

int	init_mlx(t_game *game)
{
	game->mlx = mlx_init();
	if (!game->mlx)
		return (0);
	game->win = mlx_new_window(game->mlx, game->width * 64, game->height * 64,
			"so_long");
	if (!game->win)
		return (0);
	return (1);
}
