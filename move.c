/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 17:10:22 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:29:34 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	animate_update(t_data *info, int x, int y)
{
	player_animation(info, x, y);
	info->p_pos.x += x;
	info->p_pos.y += y;
	info->movement_count += 1;
	movement_counter(info);
	if (info->map.ct_collectible == 0 && info->game_status == IN_PROGRESS)
		info->game_status = COLLECTED;
	if (info->p_pos.x == info->e_pos.x && info->p_pos.y == info->e_pos.y
		&& info->map.ct_collectible == 0)
	{
		print_img(info, info->win_banner.xpm, 0, info->map.rows / 2 - 1);
		info->game_status = WON;
	}
}

void	move_player(t_data *info, int x, int y)
{
	if (info->map.array[info->p_pos.y + y][info->p_pos.x + x] != '1')
	{
		if (info->map.array[info->p_pos.y + y][info->p_pos.x + x] == 'C')
		{
			info->map.ct_collectible--;
			info->map.array[info->p_pos.y][info->p_pos.x] = 'D';
		}
		else if (info->p_pos.x == info->e_pos.x
			&& info->p_pos.y == info->e_pos.y)
			info->map.array[info->p_pos.y][info->p_pos.x] = 'E';
		else
			info->map.array[info->p_pos.y][info->p_pos.x] = '0';
		info->map.array[info->p_pos.y + y][info->p_pos.x + x] = 'P';
		animate_update(info, x, y);
	}
}

int	get_key(int keycode, t_data *info)
{
	if (info->game_status == WON)
		free_memory(info);
	if (keycode == KEY_Q || keycode == KEY_ESC)
		free_memory(info);
	else if (keycode == KEY_W || keycode == KEY_UP)
		move_player(info, 0, -1);
	else if (keycode == KEY_S || keycode == KEY_DOWN)
		move_player(info, 0, 1);
	else if (keycode == KEY_A || keycode == KEY_LEFT)
		move_player(info, -1, 0);
	else if (keycode == KEY_D || keycode == KEY_RIGHT)
		move_player(info, 1, 0);
	return (0);
}
