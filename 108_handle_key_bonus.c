/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   108_handle_key_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:59:42 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/26 00:52:21 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	handle_key(int key, t_game *game)
{
	if (key == 65307)
		exit_game(game);
	if (key == 119 || key == 65362)
		move_up(game);
	else if (key == 115 || key == 65364)
		move_down(game);
	else if (key == 97 || key == 65361)
		move_left(game);
	else if (key == 100 || key == 65363)
		move_right(game);
	return (0);
}

int	can_move_to(t_game *game, int x, int y)
{
	char	c;

	c = game->map[y][x];
	if (c == '1')
		return (0);
	if (c == 'E' && game->collectibles > 0)
		return (0);
	return (1);
}

void	apply_move(t_game *game, int new_x, int new_y)
{
	char	c;

	c = game->map[new_y][new_x];
	if (c == 'C')
		game->collectibles--;
	if (c == 'E' && game->collectibles == 0)
		exit_game(game);
	if (c == 'M')
	{
		ft_printf("Game Over !\n");
		exit_game(game);
	}
	check_collision(game);
	game->map[game->player_y][game->player_x] = '0';
	game->map[new_y][new_x] = 'P';
	game->player_x = new_x;
	game->player_y = new_y;
	game->moves++;
	render_map(game);
}
