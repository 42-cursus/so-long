/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 17:08:34 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:39:34 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	movement_counter(t_data *info)
{
	char	*tmp;

	tmp = ft_itoa(info->movement_count);
	mlx_put_image_to_window(info->mlx.ptr, info->mlx.win, \
		info->counter.xpm, 0, IMG_HEIGHT / 4);
	mlx_string_put(info->mlx.ptr, info->mlx.win, 24, 36, 0x23401c, "MOVES");
	mlx_string_put(info->mlx.ptr, info->mlx.win, 64, 36, 0xdffcbb, tmp);
	ft_printf("Moves: %d\n", info->movement_count);
	free(tmp);
}

void	print_img(t_data *info, void *xpm, int x, int y)
{
	mlx_put_image_to_window(info->mlx.ptr, info->mlx.win, \
		xpm, x * IMG_WIDTH, y * IMG_HEIGHT);
}

int	render_map(t_data *info)
{
	size_t	x;
	size_t	y;

	y = -1;
	while (++y < info->map.rows)
	{
		x = -1;
		while (++x < info->map.columns)
		{
			if (info->map.array[y][x] == '1')
				print_img(info, info->wall.xpm, x, y);
			else
			{
				print_img(info, info->floor.xpm, x, y);
				if (info->map.array[y][x] == 'P')
					print_img(info, info->player_idle_r.xpm, x, y);
				else if (info->map.array[y][x] == 'C')
					print_img(info, info->collect_one.xpm, x, y);
				else if (info->map.array[y][x] == 'E')
					print_img(info, info->exit_closed.xpm, x, y);
			}
		}
	}
	movement_counter(info);
	return (0);
}
