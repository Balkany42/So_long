/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   107_exit_game_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:59:33 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/14 12:59:36 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	exit_game(t_game *game)
{
	destroy_images(game);
	if (game->win)
		mlx_destroy_window(game->mlx, game->win);
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
	}
	if (game->enemies)
		free(game->enemies);
	if (game->map)
		free_map(game->map);
	exit(0);
}
