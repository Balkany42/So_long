/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   003_check_map2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 17:06:21 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 18:12:01 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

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
				&& map[i][j] != 'E' && map[i][j] != 'C')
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
