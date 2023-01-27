/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 17:58:15 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:41:34 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	display_error(t_data *info, int error_type)
{
	char	*error[11];

	error[0] = "Malloc failed to allocate a memory space";
	error[1] = "Expected only one argument";
	error[2] = "Map name is invalid";
	error[3] = "Map path is invalid";
	error[4] = "Map shape is wrong";
	error[5] = "Map isn't bordered by walls";
	error[6] = "Hey this is a single-player game!";
	error[7] = "Invalid amount of exit, only one required";
	error[8] = "Invalid amount of collectible, there must be at least one";
	error[8] = "Every POI is not reachable";
	error[9] = "Problem when creating the window";
	error[10] = "Sprite can't be found";
	if (info->map_alloc)
		free_map(info);
	free(info);
	ft_putendl_fd(RED_BG"Error"RESET RED_FG, 2);
	ft_putendl_fd(error[error_type], 2);
	ft_putstr_fd(RESET"", 2);
	exit(EXIT_FAILURE);
}

void	init_mlx(t_data *info)
{
	info->mlx.ptr = mlx_init();
	info->mlx.win = mlx_new_window(info->mlx.ptr, \
	info->map.columns * IMG_WIDTH, info->map.rows * IMG_HEIGHT, "so_long croy");
	if (!info->mlx.win)
	{
		free(info->mlx.ptr);
		display_error(info, 9);
	}
}

int	main(int argc, char **argv)
{
	t_data	*info;

	info = malloc(sizeof(t_data));
	if (!info)
		display_error(info, 0);
	if (argc != 2)
		return (display_error(info, 1), 1);
	check_map(info, argv[1]);
	count_poi(info);
	copy_map(info);
	init_mlx(info);
	init_vars(info);
	render_map(info);
	mlx_loop_hook(info->mlx.ptr, update_sprite, info);
	mlx_hook(info->mlx.win, 02, 1L << 0, get_key, info);
	mlx_hook(info->mlx.win, 17, 1L << 0, free_memory, info);
	mlx_loop(info->mlx.ptr);
	free_memory(info);
	return (0);
}
