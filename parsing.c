/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/27 17:09:22 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 17:37:34 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	check_empty_line(t_data *info, int rows)
{
	int	i;

	i = 0;
	while (info->map.array[0][i])
	{
		if (info->map.array[0][i] != '1'
			|| info->map.array[rows - 1][i] != '1')
			display_error(info, 5);
		i++;
	}
	i = 0;
	while (i < rows)
	{
		if (info->map.array[i][0] != '1'
			|| info->map.array[i][info->map.columns - 1] != '1')
			display_error(info, 5);
		i++;
	}
}

void	check_shape(t_data *info, int rows, int fd)
{
	int		i;
	char	*line;

	i = 0;
	while (rows--)
	{
		line = get_next_line(fd);
		if (line[ft_strlen(line) - 1] == '\n')
			line[ft_strlen(line) - 1] = '\0';
		if (ft_strlen(line) != info->map.columns)
		{
			free(line);
			close(fd);
			display_error(info, 4);
		}
		info->map.array[i] = line;
		info->map.rows++;
		i++;
	}
}

void	init_map(t_data *info, char *arg, int rows)
{
	int		fd;

	info->map.rows = 0;
	fd = open(arg, O_RDONLY);
	info->map.array = ft_calloc(rows + 1, sizeof(char *));
	if (!info->map.array)
		display_error(info, 0);
	info->map_alloc = 1;
	check_shape(info, rows, fd);
	close(fd);
}

/**
 * @brief checks if the map file exist
 *
 * @param info structure containing info about the program
 * @param arg path of the map passed when executing the program
 */
void	check_map_exist(t_data *info, char *arg)
{
	int		fd;
	size_t	rows;
	char	*line;

	fd = open(arg, O_RDONLY);
	rows = 0;
	if (fd == -1)
	{
		close(fd);
		display_error(info, 3);
	}
	line = get_next_line(fd);
	if (!line)
		display_error(info, 5);
	info->map.columns = ft_strlen(line) - 1;
	while (line)
	{
		rows += 1;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	init_map(info, arg, rows);
	check_empty_line(info, rows);
}

/**
 * @brief checks if the map file extension end with .ber
 *
 * @param info structure containing info about the program
 * @param arg path of the map passed when executing the program
 */
void	check_map(t_data *info, char *arg)
{
	int		len;
	char	*map_file;

	map_file = ft_strrchr(arg, '/');
	if (!map_file)
		map_file = arg;
	else
		map_file += 1;
	len = ft_strlen(map_file);
	if (len <= 4 || ft_strncmp(map_file + len - 4, ".ber", 4) != 0)
		display_error(info, 2);
	info->map_alloc = 0;
	check_map_exist(info, arg);
}
