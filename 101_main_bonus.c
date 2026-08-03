/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   101_main_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgrager <mgrager@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 12:58:01 by mgrager           #+#    #+#             */
/*   Updated: 2026/03/21 01:34:42 by mgrager          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char **argv)
{
	t_game	game;

	if (argc != 2)
		return (write(2, "Error\nInvalid number of arguments\n", 34), 1);
	if (!validate_extension(argv[1]))
		return (write(2, "Error\nInvalid file extension\n", 29), 1);
	game.map = load_map(argv[1]);
	if (!game.map)
		return (write(2, "Error\nLoading map\n", 18), 1);
	if (!check_map(&game))
		return (free_map(game.map), write(2, "Error\nInvalid map\n", 17), 1);
	init_game(&game, game.map);
	if (!init_mlx(&game))
		return (free_map(game.map), write(2, "Error\nInit mlx\n", 15), 1);
	if (!check_map_fits_screen(&game))
		return (free_map(game.map), write(2, "Error\nInvalid map\n", 17), 1);
	if (!load_images(&game))
		return (free_map(game.map), destroy_images(&game), write(2,
				"Error\nloading images\n", 21), 1);
	render_map(&game);
	mlx_key_hook(game.win, handle_key, &game);
	mlx_loop_hook(game.mlx, update_loop, &game);
	mlx_hook(game.win, 17, 0, exit_game, &game);
	mlx_loop(game.mlx);
	return (0);
}

int	validate_extension(char *filename)
{
	int	len;

	len = ft_strlen(filename);
	if (len < 4)
		return (0);
	return (!ft_strncmp(filename + len - 4, ".ber", 4));
}
