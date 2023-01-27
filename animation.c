/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   animation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 17:07:46 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:24:11 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	update_vent(t_data *info, int status, t_img img)
{
	void	*xpm;

	xpm = img.xpm;
	print_img(info, xpm, info->e_pos.x, info->e_pos.y);
	info->game_status = status;
}

void	update_collectible(t_data *info)
{
	int	i;
	int	j;

	j = -1;
	while (info->map.array[++j])
	{
		i = -1;
		while (info->map.array[j][++i])
		{
			if (info->map.array[j][i] == 'C')
			{
				if (info->collect_state == 0)
					print_img(info, info->collect_one.xpm, i, j);
				else if (info->collect_state == 1)
					print_img(info, info->collect_two.xpm, i, j);
				else if (info->collect_state == 2)
					print_img(info, info->collect_click.xpm, i, j);
				else if (info->collect_state == 3)
					print_img(info, info->collect_red.xpm, i, j);
				info->collect_state++;
				if (info->collect_state == 4)
					info->collect_state = 0;
			}
		}
	}
}

int	update_sprite(t_data *info)
{
	info->frame += 1;
	if (info->frame % 5000 == 0)
	{
		update_collectible(info);
		print_img(info, info->floor.xpm, info->p_pos.x, info->p_pos.y);
		if (info->player_direction == LEFT)
			print_img(info, info->player_idle_l.xpm, info->p_pos.x, \
			info->p_pos.y);
		else
			print_img(info, info->player_idle_r.xpm, info->p_pos.x, \
			info->p_pos.y);
	}
	if (info->frame == 0 && info->game_status == COLLECTED)
		update_vent(info, OPENING1, info->exit_opening1);
	if (info->frame == 5000 && info->game_status == OPENING1)
		update_vent(info, OPENING2, info->exit_opening2);
	if (info->frame == 0 && info->game_status == OPENING2)
		update_vent(info, OPENED, info->exit_opened);
	if (info->frame > 10000)
		info->frame = -1;
	return (0);
}

void	replace_animation(t_data *info)
{
	print_img(info, info->floor.xpm, info->p_pos.x, info->p_pos.y);
	if (info->map.array[info->p_pos.y][info->p_pos.x] == 'E')
		print_img(info, info->exit_closed.xpm, info->p_pos.x, info->p_pos.y);
	if (info->map.array[info->p_pos.y][info->p_pos.x] == 'D')
		print_img(info, info->dead.xpm, info->p_pos.x, info->p_pos.y);
}

void	player_animation(t_data *info, int x, int y)
{
	print_img(info, info->floor.xpm, info->p_pos.x + x, info->p_pos.y + y);
	if (x == 1 || (x == 0 && info->player_direction == RIGHT))
	{
		if (info->p_pos.status == 1)
			print_img(info, info->player_right1.xpm, info->p_pos.x + x, \
			info->p_pos.y + y);
		else
			print_img(info, info->player_right2.xpm, info->p_pos.x + x, \
			info->p_pos.y + y);
		info->player_direction = RIGHT;
	}
	else if (x == -1 || (x == 0 && info->player_direction == LEFT))
	{
		if (info->p_pos.status == 1)
			print_img(info, info->player_left1.xpm, info->p_pos.x + x, \
			info->p_pos.y + y);
		else
			print_img(info, info->player_left2.xpm, info->p_pos.x + x, \
			info->p_pos.y + y);
		info->player_direction = LEFT;
	}
	replace_animation(info);
	info->p_pos.status *= -1;
}
