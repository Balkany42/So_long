/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   003_check_map.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:55:50 by mgrager           #+#    #+#             */
/*   Updated: 2026/04/08 11:42:00 by mgrager          ###   ########.fr       */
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

int	check_walls(char **map)
{
	int	height;
	int	width;

	height = map_height(map);
	width = map_width(map);
	if (!check_top_wall(map, width))
		return (0);
	if (!check_bottom_wall(map, height, width))
		return (0);
	if (!check_side_walls(map, height, width))
		return (0);
	return (1);
}

int	check_top_wall(char **map, int width)
{
	int	i;

	i = 0;
	while (i < width)
	{
		if (map[0][i] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	check_bottom_wall(char **map, int height, int width)
{
	int	i;

	i = 0;
	while (i < width)
	{
		if (map[height - 1][i] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	check_side_walls(char **map, int height, int width)
{
	int	i;

	i = 0;
	while (i < height)
	{
		if (map[i][0] != '1')
			return (0);
		if (map[i][width - 1] != '1')
			return (0);
		i++;
	}
	return (1);
}
