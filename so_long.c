/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 17:58:15 by croy              #+#    #+#             */
/*   Updated: 2023/01/17 21:25:48 by croy             ###   ########lyon.fr   */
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

void display_error(int error_type)
{
	char *error[9];

	// need to check if malloc
	error[1] = "Expected only one argument\nexpected: ./so_long filename.ber";
	error[2] = "Map name is invalid";
	error[3] = "Map path is invalid";
	error[4] = "Error 4 occurred";
	error[5] = "Error 5 occurred";
	error[6] = "Error 6 occurred";
	error[7] = "Error 7 occurred";
	error[8] = "Error 8 occurred";

    ft_putendl_fd(RED_BG"Error"RESET RED_FG, 2);
    ft_putendl_fd(error[error_type], 2);
    ft_putstr_fd(RESET"", 2); // may remove this if not needed
	exit(EXIT_FAILURE);
}

/**
 * @brief checks if the file is present then if it ends with .ber
 *
 * @param arg first parameter passed in the prompt
 * @return 1 if check is successful
 */
int	check_map(char *arg)
{
	int		fd;
	int		len;
	char	*map_file;

	// check if the file is present
	fd = open(arg, O_RDONLY);
	if (fd == -1)
		return (display_error(3), 0);

	map_file = ft_strrchr(arg, '/');
	if (!map_file)
		map_file = arg;
	else
		map_file += 1;
	len = ft_strlen(map_file);
	if (len <= 4 || ft_strncmp(map_file + len - 4, ".ber", 4) != 0)
		return (display_error(2), 0);
	return (1);
}

// int	check_map_border()

int	main(int argc, char const *argv[])
{
	if (argc != 2)
		return (display_error(1), 1);
	check_map((char *)argv[1]);
	return 0;
}
