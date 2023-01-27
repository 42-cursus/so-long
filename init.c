/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 17:06:05 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:22:33 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

t_img	assign_xpm(t_data *info, char *filename)
{
	t_img	sprite;

	sprite.xpm = mlx_xpm_file_to_image(info->mlx.ptr, filename, \
		&sprite.width, &sprite.height);
	if (!sprite.xpm)
		display_error(info, 10);
	return (sprite);
}

void	init_win_banner(t_data *info)
{
	if (info->map.columns <= 6 || info->map.rows <= 5)
		info->win_banner = assign_xpm(info, WIN_BANNER_S_XPM);
	else
		info->win_banner = assign_xpm(info, WIN_BANNER_M_XPM);
}

void	init_sprite(t_data *info)
{
	info->player_idle_l = assign_xpm(info, PLAYER_IDLE_L_XPM);
	info->player_idle_r = assign_xpm(info, PLAYER_IDLE_R_XPM);
	info->player_right1 = assign_xpm(info, PLAYER_RIGHT1_XPM);
	info->player_right2 = assign_xpm(info, PLAYER_RIGHT2_XPM);
	info->player_left1 = assign_xpm(info, PLAYER_LEFT1_XPM);
	info->player_left2 = assign_xpm(info, PLAYER_LEFT2_XPM);
	info->collect_one = assign_xpm(info, COLLECT_ONEH_XPM);
	info->collect_two = assign_xpm(info, COLLECT_TWOH_XPM);
	info->collect_click = assign_xpm(info, COLLECT_CLICK_XPM);
	info->collect_red = assign_xpm(info, COLLECT_RED_XPM);
	info->dead = assign_xpm(info, DEAD_XPM);
	info->exit_closed = assign_xpm(info, EXIT_CLOSED_XPM);
	info->exit_opening1 = assign_xpm(info, EXIT_OPENING1_XPM);
	info->exit_opening2 = assign_xpm(info, EXIT_OPENING2_XPM);
	info->exit_opened = assign_xpm(info, EXIT_OPENED_XPM);
	info->floor = assign_xpm(info, FLOOR_XPM);
	info->wall = assign_xpm(info, WALL_XPM);
	info->counter = assign_xpm(info, COUNTER_XPM);
}

void	init_vars(t_data *info)
{
	info->frame = 0;
	info->game_status = IN_PROGRESS;
	info->p_pos.status = 1;
	info->player_direction = RIGHT;
	info->collect_state = 0;
	init_sprite(info);
	init_win_banner(info);
}
