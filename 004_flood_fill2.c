/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   004_flood_fill2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 11:56:57 by mgrager           #+#    #+#             */
/*   Updated: 2026/04/08 11:57:00 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	validate_path2(t_game *game)
{
	char	**copy;
	int		result;

	copy = duplicate_map2(game->map);
	if (!copy)
		return (0);
	flood_fill2(copy, game->player_x, game->player_y);
	result = check_path2(copy);
	free_map(copy);
	return (result);
}

char	**duplicate_map2(char **map)
{
	int		h;
	char	**copy;
	int		i;

	h = map_height(map);
	copy = malloc(sizeof(char *) * (h + 1));
	if (!copy)
		return (NULL);
	i = 0;
	while (i < h)
	{
		copy[i] = ft_strdup(map[i]);
		if (!copy[i])
		{
			while (i > 0)
				free(copy[--i]);
			free(copy);
			return (NULL);
		}
		i++;
	}
	copy[i] = NULL;
	return (copy);
}

void	flood_fill2(char **map, int x, int y)
{
	if (x < 0 || y < 0)
		return ;
	if (!map[y] || map[y][x] == '\0')
		return ;
	if (map[y][x] == '1' || map[y][x] == 'F' || map[y][x] == 'E')
		return ;
	map[y][x] = 'F';
	flood_fill2(map, x + 1, y);
	flood_fill2(map, x - 1, y);
	flood_fill2(map, x, y + 1);
	flood_fill2(map, x, y - 1);
}

int	check_path2(char **map)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j] && map[i][j] != '\n')
		{
			if (map[i][j] == 'C')
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
