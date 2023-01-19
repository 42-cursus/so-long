/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 17:58:15 by croy              #+#    #+#             */
/*   Updated: 2023/01/19 14:43:14 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

/*
⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄
⠄⠄⠄⠄⠄⠄⠄⣀⣀⣐⡀⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄⠄
⠄⠄⢠⠄⣠⣶⣿⣿⣿⠿⠿⣛⣂⣀⣀⡒⠶⣶⣤⣤⣬⣀⡀⠄⢀⠄⠄⠄⠄⠄⠄⠄
⠄⠄⢀⣾⣿⣿⣿⡟⢡⢾⣿⣿⣿⣿⣿⣿⣶⣌⠻⣿⣿⣿⣿⣷⣦⣄⡀⠄⠄⠄⠄⠄
⠄⠄⣈⣉⡛⣿⣿⣿⡌⢇⢻⣿⣿⣿⣿⣿⠿⠛⣡⣿⣿⣿⣿⣿⣿⣿⣿⣦⣄⠄⠄⠄
⠄⠺⠟⣉⣴⡿⠛⣩⣾⣎⠳⠿⠛⣋⣩⣴⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣆⠄⠄
⠄⠄⠄⠘⢋⣴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡆⠄
⠄⠄⢀⢀⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠄
⠄⠄⠄⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠃⣀
⠄⠄⠄⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡿⠃⠘⠛
⠄⠄⠄⢻⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠟⠋⣀⣀⣠⣤
⠄⠄⣀⣀⡙⠻⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⠿⢛⣩⠤⠾⠄⠛⠋⠉⢉
⠄⠺⠿⠛⠛⠃⠄⠉⠙⠛⠛⠻⠿⠿⠿⠟⠛⠛⠛⠉⠁⠄⠄⣀⣀⣠⣤⣠⣴⣶⣼⣿
*/

/*
// 1 arg *.ber
// file exist
map rectangle
bordee de murs
contient que 0 1 E C P
1 START (P)
1 COLLECTIBLE (C)
1 EXIT (E)
map finissable (backtracking)
 */

/*
pour escape, doit collecter tous les collectibles
use WASD to move
using ESCAPE or the X on the window must quit in a clean way
 */

// strncmp(map .bar 4)

void	free_map(t_cl *info)
{
	int	i;

	i = 0;
	while (i < info->map.rows)
		free(info->map.map_array[i++]);
	free(info->map.map_array);
}

void display_error(t_cl *info, int error_type)
{
	char *error[9];

	// need to check if malloc
	error[0] = "Error 0";
	error[1] = "Expected only one argument\nexpected: ./so_long filename.ber";
	error[2] = "Map name is invalid";
	error[3] = "Map path is invalid";
	error[4] = "Malloc failed to allocate a memory space";
	error[5] = "Map has an empty line";
	error[6] = "Error 6 occurred";
	error[7] = "Error 7 occurred";
	error[8] = "Error 8 occurred";

	// check if map is allocated
	if (info->map_alloc)
		free_map(info);
	free(info);
    ft_putendl_fd(RED_BG"Error"RESET RED_FG, 2);
    ft_putendl_fd(error[error_type], 2);
    ft_putstr_fd(RESET"", 2); // may remove this if not needed
	exit(EXIT_FAILURE);
}

char*	str_append(char *map, char *line)
{
	char *dst;

	if (!map || line)
		return (NULL);
	dst = ft_calloc(ft_strlen(map) + ft_strlen(line) + 1, sizeof(char*));
	//dst = malloc(ft_strlen(map) + ft_strlen(line) + 1);
	if (!dst)
		return (NULL);
	ft_strlcpy(dst, map, ft_strlen(map) + 1);
	ft_strlcat(dst, line, ft_strlen(map) + ft_strlen(line) + 1);

	free(map);
	return (dst);
}

// void	init_map_bruv(t_cl *info, char *arg)
// {
// 	int		i;
// 	int		fd;
// 	//char	*map;

// 	i = 0;
// 	// check if the file is present


// 	info->map.rows = 0; // not sure if needed

// 	ft_printf("rows = %d\n", rows);

// 	fd = open(arg, O_RDONLY);

// 	info->map.map_array = ft_calloc(rows + 1, sizeof(char*));
// 	ft_printf("yelloh\n");
// 	while (rows--)
// 	{
// 		//ft_printf("rows = %d\n", rows);
// 		line = get_next_line(fd);
// 		//if (!line)
// 		//	break;
// 		//ft_printf("line = '%s'\n", line);
// 		if (line[ft_strlen(line) - 1] == '\n')
// 			line[ft_strlen(line) - 1] = '\0';
// 		info->map.map_array[i] = line;
// 		info->map.rows++; // counts +1 row for each new line
// 		ft_printf("map[%d] = '%s'\n", i, info->map.map_array[i]);
// 		free(line);
// 		i++;
// 	}
// 	info->map_alloc = 1;
// 	close(fd);

// 	ft_printf("rows = %d\n", info->map.rows);

// 	// check empty line
// 	//info->map.map_array = ft_split(map, '\n');
// 	//free_map(info);
// }

void	check_empty_line(t_cl *info, char *map)
{
	int	i;

	i = 0;
	if (map[0] == '\n' || map[ft_strlen(map) - 1] == '\n')
	{
		// map has a new line at the first character
		free(map);
		display_error(info, 5);
	}
	while (map[i + 1])
	{
		if (map[i] == '\n' && map[i + 1] == '\n')
		{
			// map has two new lines consecutively
			free(map);
			display_error(info, 5);
		}
		i++;
	}
}


void	init_map(t_cl *info, char *arg, int rows)
{
	int		i;
	int		fd;
	char 	*line;

	i = 0;
	info->map.rows = 0;
	fd = open(arg, O_RDONLY);
	info->map.map_array = ft_calloc(rows + 1, sizeof(char*));
	if (!info->map.map_array)
		display_error(info, 4);
	while (rows--) // TODO: compter le nb de colonnes ici et check si elles sont egales
	{
		line = get_next_line(fd);
		if (line[ft_strlen(line) - 1] == '\n')
			line[ft_strlen(line) - 1] = '\0';
		info->map.map_array[i] = line;
		info->map.rows++; // counts +1 row for each new line
		ft_printf("map[%d] = '%s'\n", i, info->map.map_array[i]);
		// free(line); // might be useless according to valgrind
		i++;
	}
	info->map_alloc = 1; // tell that the map array is not allocated yet
	close(fd);

	ft_printf("map rows = %d\n", info->map.rows);
}

/**
 * @brief checks if the map file exist
 *
 * @param info structure containing info about the program
 * @param arg path of the map passed when executing the program
 */
void	check_map_exist(t_cl *info, char *arg)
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
	// Counts the number of rows for the malloc
	line = get_next_line(fd);
	while (line)
	{
		rows += 1;
		free(line);
		line = get_next_line(fd);
	}
	// free(line); // might be useless according to valgrind
	close(fd);

	ft_printf("rows = %d\n", rows);
	// Now that the map is checked, initialise it
	init_map(info, arg, rows);
}

/**
 * @brief checks if the map file extension end with .ber
 *
 * @param info structure containing info about the program
 * @param arg path of the map passed when executing the program
 */
void	check_map(t_cl *info, char *arg)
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

	info->map_alloc = 0; // tell that the map array is not allocated yet
	check_map_exist(info, arg);
}

int	main(int argc, char **argv)
{
	t_cl *info;

	info = malloc(sizeof(t_cl)); // pour malloc la structure
	if (argc != 2)
		return (display_error(info, 1), 1);

	check_map(info, argv[1]);
	ft_printf("check_map passed\n");

	if (info->map_alloc)
		free_map(info);
	free(info);

	return (0);
}

/*
	t_game	*info;

	info = malloc(sizeof(t_game));
	ft_check_command_line_arguments(argc, argv, info);
	ft_init_map(info, argv[1]);
	ft_init_vars(info);
	ft_check_map(info);
	ft_init_mlx(info);
	ft_init_sprites(info);
	ft_render_map(info);
	mlx_hook(info->win_ptr, KeyPress, KeyPressMask, ft_handle_input, info);
	mlx_hook(info->win_ptr, \
	DestroyNotify, ButtonPressMask, ft_close_game, info);
	mlx_hook(info->win_ptr, Expose, ExposureMask, ft_render_map, info);
	mlx_loop(info->mlx_ptr);
	ft_free_all_allocated_memory(info);
*/
