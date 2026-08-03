/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   112_monsters.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 13:00:29 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/26 01:10:31 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	count_enemies(char **map)
{
	int	y;
	int	x;
	int	count;

	y = 0;
	count = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] == 'M')
				count++;
			x++;
		}
		y++;
	}
	return (count);
}

void	init_enemies(t_game *game)
{
	int	y;
	int	x;
	int	i;

	y = 0;
	i = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			if (game->map[y][x] == 'M')
			{
				game->enemies[i].x = x;
				game->enemies[i].y = y;
				game->enemies[i].dir = 1;
				game->map[y][x] = '0';
				i++;
			}
			x++;
		}
		y++;
	}
}

void	update_enemies(t_game *game)
{
	int	i;
	int	nx;
	int	ny;

	i = 0;
	while (i < game->enemy_count)
	{
		nx = game->enemies[i].x + game->enemies[i].dir;
		ny = game->enemies[i].y;
		if (game->map[ny][nx] == '1')
			game->enemies[i].dir *= -1;
		else
		{
			game->enemies[i].x = nx;
			game->enemies[i].y = ny;
		}
		if (game->enemies[i].x == game->player_x
			&& game->enemies[i].y == game->player_y)
		{
			ft_printf("Game Over !\n");
			exit_game(game);
		}
		i++;
	}
}

void	check_collision(t_game *game)
{
	int	i;

	i = 0;
	while (i < game->enemy_count)
	{
		if (game->enemies[i].x == game->player_x
			&& game->enemies[i].y == game->player_y)
		{
			ft_printf("Game Over !\n");
			exit_game(game);
		}
		i++;
	}
}

int	update_loop(t_game *game)
{
	update_animation(game);
	if (game->monster_speed % 120 == 0)
		update_enemies(game);
	check_collision(game);
	render_map(game);
	game->monster_speed++;
	return (0);
}
