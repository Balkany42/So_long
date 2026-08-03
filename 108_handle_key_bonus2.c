/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   108_handle_key_bonus2.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 18:18:02 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/15 18:18:03 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_up(t_game *game)
{
	int	x;
	int	y;

	x = game->player_x;
	y = game->player_y - 1;
	game->direction = 0;
	if (can_move_to(game, x, y))
		apply_move(game, x, y);
}

void	move_down(t_game *game)
{
	int	x;
	int	y;

	x = game->player_x;
	y = game->player_y + 1;
	game->direction = 1;
	if (can_move_to(game, x, y))
		apply_move(game, x, y);
}

void	move_left(t_game *game)
{
	int	x;
	int	y;

	x = game->player_x - 1;
	y = game->player_y;
	game->direction = 2;
	if (can_move_to(game, x, y))
		apply_move(game, x, y);
}

void	move_right(t_game *game)
{
	int	x;
	int	y;

	x = game->player_x + 1;
	y = game->player_y;
	game->direction = 3;
	if (can_move_to(game, x, y))
		apply_move(game, x, y);
}
