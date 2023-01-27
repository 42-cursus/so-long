/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 17:05:18 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:25:42 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	check_poi(t_data *info)
{
	if (info->map.ct_player != 1)
		display_error(info, 6);
	if (info->map.ct_exit != 1)
		display_error(info, 7);
	if (info->map.ct_collectible < 1)
		display_error(info, 8);
}

void	get_poi_pos(t_data *info, int i, int j)
{
	if (info->map.array[i][j] == 'P')
	{
		info->p_pos.x = j;
		info->p_pos.y = i;
		info->map.ct_player++;
	}
	if (info->map.array[i][j] == 'E')
	{
		info->e_pos.x = j;
		info->e_pos.y = i;
		info->map.ct_exit++;
	}
	if (info->map.array[i][j] == 'C')
		info->map.ct_collectible++;
}

void	count_poi(t_data *info)
{
	int	i;
	int	j;

	info->map.ct_player = 0;
	info->map.ct_exit = 0;
	info->map.ct_collectible = 0;
	i = 0;
	while (info->map.array[i])
	{
		j = 0;
		while (info->map.array[i][j])
			get_poi_pos(info, i, j++);
		i++;
	}
	check_poi(info);
}

void	backtrack(t_data *info, int x, int y)
{
	if (info->map_copy.array[y][x] == '1'
		|| info->map_copy.array[y][x] == '!')
		return ;
	if (info->map_copy.array[y][x] == 'E')
		info->map_copy.ct_exit--;
	if (info->map_copy.array[y][x] == 'C')
		info->map_copy.ct_collectible--;
	info->map_copy.array[y][x] = '!';
	backtrack(info, x - 1, y);
	backtrack(info, x + 1, y);
	backtrack(info, x, y - 1);
	backtrack(info, x, y + 1);
}

void	copy_map(t_data *info)
{
	size_t	i;

	info->map_copy.array = malloc(sizeof(char *) \
		* (info->map.rows + 1));
	if (!info->map_copy.array)
		display_error(info, 0);
	i = 0;
	while (i < info->map.rows)
	{
		info->map_copy.array[i] = ft_strdup(info->map.array[i]);
		if (!info->map_copy.array)
			display_error(info, 0);
		i++;
	}
	info->map_copy.ct_exit = info->map.ct_exit;
	info->map_copy.ct_collectible = info->map.ct_collectible;
	backtrack(info, info->p_pos.x, info->p_pos.y);
	i = 0;
	while (i < info->map.rows)
		free(info->map_copy.array[i++]);
	free(info->map_copy.array);
	if (info->map_copy.ct_exit != 0 || info->map_copy.ct_collectible != 0)
		display_error(info, 8);
}
