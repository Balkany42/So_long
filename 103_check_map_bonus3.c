/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   103_check_map_bonus3.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 18:17:48 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 18:17:50 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	map_height(char **map)
{
	int	h;

	h = 0;
	while (map[h])
		h++;
	return (h);
}

int	map_width(char **map)
{
	int	w;

	w = 0;
	if (!map || !map[0])
		return (0);
	while (map[0][w] && map[0][w] != '\n')
		w++;
	return (w);
}
