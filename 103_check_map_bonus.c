/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   103_check_map_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:58:47 by mgrager           #+#    #+#             */
/*   Updated: 2026/04/08 11:47:28 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_map(t_game *game)
{
	if (!check_rectangle(game->map))
		return (0);
	if (!check_walls(game->map))
		return (0);
	if (!check_characters(game->map))
		return (0);
	if (!check_elements(game->map))
		return (0);
	find_player(game->map, &game->player_x, &game->player_y);
	if (!validate_path(game))
		return (0);
	if (!validate_path2(game))
		return (0);
	return (1);
}

int	check_rectangle(char **map)
{
	int	i;
	int	width;
	int	w;

	if (!map || !map[0])
		return (0);
	width = 0;
	while (map[0][width] && map[0][width] != '\n')
		width++;
	i = 1;
	while (map[i])
	{
		w = 0;
		while (map[i][w] && map[i][w] != '\n')
			w++;
		if (w != width)
			return (0);
		i++;
	}
	return (1);
}

int	check_characters(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j] && map[i][j] != '\n')
		{
			if (map[i][j] != '0' && map[i][j] != '1' && map[i][j] != 'P'
				&& map[i][j] != 'E' && map[i][j] != 'C' && map[i][j] != 'M')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	count_elements(char **map, int *player, int *exit, int *collectibles)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j] && map[i][j] != '\n')
		{
			if (map[i][j] == 'P')
				(*player)++;
			else if (map[i][j] == 'E')
				(*exit)++;
			else if (map[i][j] == 'C')
				(*collectibles)++;
			j++;
		}
		i++;
	}
}

int	check_elements(char **map)
{
	int	player;
	int	exit;
	int	collectibles;

	player = 0;
	exit = 0;
	collectibles = 0;
	count_elements(map, &player, &exit, &collectibles);
	if (player != 1 || exit != 1 || collectibles < 1)
		return (0);
	return (1);
}
