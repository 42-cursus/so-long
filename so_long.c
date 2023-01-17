/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 17:58:15 by croy              #+#    #+#             */
/*   Updated: 2023/01/17 16:34:46 by croy             ###   ########lyon.fr   */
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
file exist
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

void	display_error(int error_type)
{
	ft_putendl_fd("Error", 2);
	if (error_type == 1)
		ft_putendl_fd("Need to pass one argument", 2);
	else if (error_type == 2)
		ft_putendl_fd("Map name is invalid", 2);
	else if (error_type == 3)
		ft_putendl_fd("Map path is invalid", 2);
	else if (error_type == 4)
		ft_putendl_fd("Error 4 occurred", 2);
	else if (error_type == 5)
		ft_putendl_fd("Error 5 occurred", 2);
	else if (error_type == 6)
		ft_putendl_fd("Error 6 occurred", 2);
	else if (error_type == 7)
		ft_putendl_fd("Error 7 occurred", 2);
	else if (error_type == 8)
		ft_putendl_fd("Error 8 occurred", 2);
	// exit (1);
}

int	check_prompt(char *arg)
{
	char	*map_file;
	int		len;

	map_file = "";
	ft_printf("map = '%s'\n", arg);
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


int	main(int argc, char const *argv[])
{
	if (argc != 2)
		return (display_error(1), 1);
	if (!check_prompt((char *)argv[1]))
		exit (1);

	return 0;
}
