/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 16:53:03 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:24:11 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	free_map(t_data *info)
{
	size_t	i;

	i = 0;
	while (i < info->map.rows)
		free(info->map.array[i++]);
	free(info->map.array);
}

void	destroy_image(t_data *info)
{
	mlx_destroy_image(info->mlx.ptr, info->player_idle_r.xpm);
	mlx_destroy_image(info->mlx.ptr, info->player_idle_l.xpm);
	mlx_destroy_image(info->mlx.ptr, info->player_right1.xpm);
	mlx_destroy_image(info->mlx.ptr, info->player_right2.xpm);
	mlx_destroy_image(info->mlx.ptr, info->player_left1.xpm);
	mlx_destroy_image(info->mlx.ptr, info->player_left2.xpm);
	mlx_destroy_image(info->mlx.ptr, info->collect_one.xpm);
	mlx_destroy_image(info->mlx.ptr, info->collect_two.xpm);
	mlx_destroy_image(info->mlx.ptr, info->collect_click.xpm);
	mlx_destroy_image(info->mlx.ptr, info->collect_red.xpm);
	mlx_destroy_image(info->mlx.ptr, info->exit_closed.xpm);
	mlx_destroy_image(info->mlx.ptr, info->exit_opening1.xpm);
	mlx_destroy_image(info->mlx.ptr, info->exit_opening2.xpm);
	mlx_destroy_image(info->mlx.ptr, info->exit_opened.xpm);
	mlx_destroy_image(info->mlx.ptr, info->floor.xpm);
	mlx_destroy_image(info->mlx.ptr, info->wall.xpm);
	mlx_destroy_image(info->mlx.ptr, info->counter.xpm);
	mlx_destroy_image(info->mlx.ptr, info->win_banner.xpm);
}

int	free_memory(t_data *info)
{
	free_map(info);
	destroy_image(info);
	mlx_destroy_window(info->mlx.ptr, info->mlx.win);
	free(info->mlx.ptr);
	exit (0);
	return (0);
}
