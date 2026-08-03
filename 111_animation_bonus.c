/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   111_animation_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 13:00:17 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/26 01:10:06 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	update_animation(t_game *game)
{
	game->anim_counter++;
	if (game->anim_counter >= 100)
	{
		game->anim_counter = 0;
		game->anim_frame++;
		if (game->anim_frame >= 8)
			game->anim_frame = 0;
		render_map(game);
	}
	return (0);
}

int	is_enemy_here(t_game *game, int x, int y)
{
	int	i;

	i = 0;
	while (i < game->enemy_count)
	{
		if (game->enemies[i].x == x && game->enemies[i].y == y)
			return (1);
		i++;
	}
	return (0);
}
