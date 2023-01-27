/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/16 17:58:15 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 16:46:44 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

// COMMENTED AND NOT NORMED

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

void	free_map(t_data *info)
{
	ft_printf("\n----- FREE MAP -----\n");
	size_t	i;

	i = 0;
	while (i < info->map.rows)
	{
		ft_printf("freeing '%s'\n", info->map.map_array[i]);
		free(info->map.map_array[i++]);
	}
	free(info->map.map_array);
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
	//free(info);
	exit (0);
	return (0);
}

void	print_map(char **map_array)
{
	int	i;

	i = 0;
	ft_printf("\n");
	while (map_array[i])
	{
		ft_printf("%d = %s\n", i, map_array[i]);
		i++;
	}
}

void display_error(t_data *info, int error_type)
{
	char *error[11];

	// need to check if malloc
	error[0] = "Malloc failed to allocate a memory space";
	error[1] = "Expected only one argument";
	error[2] = "Map name is invalid";
	error[3] = "Map path is invalid";
	error[4] = "Map shape is wrong";
	error[5] = "Map isn't bordered by walls";
	error[6] = "Hey this is a single-player game!";
	error[7] = "Invalid amount of exit, only one required";
	error[8] = "Invalid amount of collectible, there must be at least one";
	error[8] = "Every POI is not reachable";
	error[9] = "Problem when creating the window";
	error[10] = "Sprite can't be found";
	// check if map is allocated
	if (info->map_alloc)
		free_map(info);
	free(info);
	ft_putendl_fd(RED_BG"Error"RESET RED_FG, 2);
	ft_putendl_fd(error[error_type], 2);
	ft_putstr_fd(RESET"", 2); // may remove this if not needed
	exit(EXIT_FAILURE);
}

int	is_wall(t_map map, int x, int y) {
	if (map.map_array[y][x] == '1' || map.map_array[y][x] == '!')
		return 1;
	return 0;
}

void	backtrack(t_data *info, int x, int y)
{
	// ft_printf("\n----- BACKTRACK %s-----\n", code);

	// ft_printf("init map copy\n");
	// print_map(map.map_array);

	if (info->map_copy.map_array[y][x] == '1' || info->map_copy.map_array[y][x] == '!')
		return;
	if (info->map_copy.map_array[y][x] == 'E')
		info->map_copy.ct_exit--;
	if (info->map_copy.map_array[y][x] == 'C')
		info->map_copy.ct_collectible--;
	info->map_copy.map_array[y][x] = '!';
	backtrack(info, x - 1, y);
	backtrack(info, x + 1, y);
	backtrack(info, x, y - 1);
	backtrack(info, x, y + 1);
	// print_map(info->map_copy.map_array);
}

void	copy_map(t_data *info)
{
	size_t	i;

	info->map_copy.map_array = malloc(sizeof(char*) * (info->map.rows + 1));
	if (!info->map_copy.map_array)
		display_error(info, 0);
	i = 0;
	while (i < info->map.rows)
	{
		info->map_copy.map_array[i] = ft_strdup(info->map.map_array[i]);
		if (!info->map_copy.map_array)
			display_error(info, 0);
		i++;
	}
	info->map_copy.ct_exit = info->map.ct_exit;
	info->map_copy.ct_collectible = info->map.ct_collectible;
	ft_printf("collectible = %d, real =  %d\n", info->map_copy.ct_collectible, info->map.ct_collectible);
	ft_printf("exit = %d, real =  %d\n", info->map_copy.ct_exit, info->map.ct_exit);

	backtrack(info, info->p_pos.x, info->p_pos.y);
	ft_printf("collectible = %d, real =  %d\n", info->map_copy.ct_collectible, info->map.ct_collectible);
	ft_printf("exit = %d, real =  %d\n", info->map_copy.ct_exit, info->map.ct_exit);

	i = 0;
	while (i < info->map.rows)
		free(info->map_copy.map_array[i++]);
	free(info->map_copy.map_array);

	if (info->map_copy.ct_exit != 0 || info->map_copy.ct_collectible != 0)
		display_error(info, 8); //error message for not reachable exits or collectibles
}

void	check_poi(t_data *info)
{
	ft_printf("\n----- CHECK POI -----\n");
	ft_printf("Counts: P=%d, E=%d, C=%d\n", info->map.ct_player, info->map.ct_exit, info->map.ct_collectible);
	if (info->map.ct_player != 1)
		display_error(info, 6);
	if (info->map.ct_exit != 1)
		display_error(info, 7);
	if (info->map.ct_collectible < 1)
		display_error(info, 8);
	// ft_printf("player pos = (%d, %d)\n", info->p_pos.x, info->p_pos.y);
}

void	get_poi_pos(t_data *info, int i, int j)
{

	if (info->map.map_array[i][j] == 'P')
	{
		info->p_pos.x = j;
		info->p_pos.y = i;
		info->map.ct_player++;
	}
	if (info->map.map_array[i][j] == 'E')
	{
		info->e_pos.x = j;
		info->e_pos.y = i;
		info->map.ct_exit++;
	}
	if (info->map.map_array[i][j] == 'C')
		info->map.ct_collectible++;
}

void	count_poi(t_data *info)
{
	ft_printf("\n----- COUNT POI -----\n");
	int	i;
	int	j;

	info->map.ct_player = 0;
	info->map.ct_exit = 0;
	info->map.ct_collectible = 0;
	i = 0;
	while (info->map.map_array[i])
	{
		j = 0;
		while (info->map.map_array[i][j])
			get_poi_pos(info, i , j++);
		i++;
	}
	// ft_printf("player count = %d\n", info->map.ct_player);
	// ft_printf("exit count = %d\n", info->map.ct_exit);
	// ft_printf("collectible count = %d\n", info->map.ct_collectible);
	ft_printf("exit pos = (%d, %d)\n", info->e_pos.x, info->e_pos.y);
	ft_printf("player pos = (%d, %d)\n", info->p_pos.x, info->p_pos.y);
	check_poi(info);
}

void	check_empty_line(t_data *info, int rows)
{
	int	i;

	i = 0;
	while (info->map.map_array[0][i])
	{
		if (info->map.map_array[0][i] != '1'
			|| info->map.map_array[rows - 1][i] != '1')
			display_error(info, 5);
		i++;
	}
	i = 0;
	while (i < rows) {
		if (info->map.map_array[i][0] != '1'
			|| info->map.map_array[i][info->map.columns - 1] != '1')
			display_error(info, 5);
		i++;
	}
}

void	init_map(t_data *info, char *arg, int rows)
{
	int		i;
	int		fd;
	char 	*line;

	i = 0;
	info->map.rows = 0;
	fd = open(arg, O_RDONLY);
	info->map.map_array = ft_calloc(rows + 1, sizeof(char*));
	if (!info->map.map_array)
		display_error(info, 0);
	info->map_alloc = 1;
	while (rows--) // TODO: compter le nb de colonnes ici et check si elles sont egales
	{
		line = get_next_line(fd);
		//ft_printf("%p\n", get_next_line(fd));
		if (line[ft_strlen(line) - 1] == '\n')
			line[ft_strlen(line) - 1] = '\0';
		//ft_printf("line = '%s', len = %d\n", line, ft_strlen(line));
		if(ft_strlen(line) != info->map.columns)
		{
			ft_printf("ft_strlen(line)=%d != info->map.columns=%d\n", ft_strlen(line), info->map.columns);
			free(line);
			close(fd);
			display_error(info, 4);
		}
		info->map.map_array[i] = line;
		info->map.rows++; // counts +1 row for each new line
		ft_printf("map[%d] = '%s'\n", i, info->map.map_array[i]);
		// free(line); // might be useless according to valgrind
		i++;
	}
	close(fd);

	ft_printf("map rows = %d\n", info->map.rows);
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
	// Counts the number of rows for the malloc
	line = get_next_line(fd);
	if (!line)
		display_error(info, 5);
	info->map.columns = ft_strlen(line) - 1;
	// ft_printf("1st len = %d\n", info->map.columns);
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

	info->map_alloc = 0; // tell that the map array is not allocated yet
	check_map_exist(info, arg);
}

void	init_mlx(t_data *info)
{
	info->mlx.ptr = mlx_init();
	info->mlx.win = mlx_new_window(info->mlx.ptr, \
	info->map.columns * IMG_WIDTH, info->map.rows * IMG_HEIGHT, "so_long croy");
	if (!info->mlx.win)
	{
		free(info->mlx.ptr);
		display_error(info, 9);
	}
}

t_img	assign_xpm(t_data *info, char *filename)
{
	t_img sprite;

	sprite.xpm = mlx_xpm_file_to_image(info->mlx.ptr, filename, &sprite.width, &sprite.height);
	if (!sprite.xpm)
		display_error(info, 10);
	return (sprite);
}

void	init_win_banner(t_data *info)
{
	if (info->map.columns <= 6 || info->map.rows <= 5)
		info->win_banner = assign_xpm(info, WIN_BANNER_S1_XPM);
	else
		info->win_banner = assign_xpm(info, WIN_BANNER_M1_XPM);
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
	info->game_status = IN_PROGRESS;
	info->p_pos.status = 1;
	info->player_direction = RIGHT;
	info->collect_state = 0;

	init_sprite(info);
	init_win_banner(info);
}

void	movement_counter(t_data *info)
{
	char	*tmp;

	tmp = ft_itoa(info->movement_count);
	mlx_put_image_to_window(info->mlx.ptr, info->mlx.win, info->counter.xpm, 0, IMG_HEIGHT / 4);
	mlx_string_put(info->mlx.ptr, info->mlx.win, 24, 36, 0x23401c, "MOVES");
	mlx_string_put(info->mlx.ptr, info->mlx.win, 64, 36, 0xdffcbb, tmp);
	free(tmp);
}

void	print_img(t_data *info, void *xpm, int x, int y)
{
	mlx_put_image_to_window(info->mlx.ptr, info->mlx.win, xpm, x * IMG_WIDTH, y * IMG_HEIGHT);
}

// maybe create extra fn for put image
int	render_map(t_data *info)
{
	size_t	x;
	size_t	y;

	y = 0;
	// put animation(s) fn here
	//player_animation(info, )
	while (y < info->map.rows)
	{
		x = 0;
		while (x < info->map.columns)
		{
			if (info->map.map_array[y][x] == '1')
				print_img(info, info->wall.xpm, x, y);
			else {
				print_img(info, info->floor.xpm, x, y);
				// maybe replace this with the animation function
				if (info->map.map_array[y][x] == 'P')
					print_img(info, info->player_idle_r.xpm, x, y);
				else if (info->map.map_array[y][x] == 'C')
					print_img(info, info->collect_one.xpm, x, y);
				else if (info->map.map_array[y][x] == 'E')
					print_img(info, info->exit_closed.xpm, x, y);
			}
			x++;
		}
	y++;
	}
	movement_counter(info);
	return (0);
}

void	update_vent(t_data *info, int status, t_img img)
{
	void *xpm;

	xpm = img.xpm;
	print_img(info, xpm, info->e_pos.x, info->e_pos.y);
	info->game_status = status;
}

void	update_collectible(t_data *info)
{
	int	i;
	int	j;

	j = -1;
	while (info->map.map_array[++j])
	{
		i = -1;
		while (info->map.map_array[j][++i])
		{
			if (info->map.map_array[j][i] == 'C')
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
			print_img(info, info->player_idle_l.xpm, info->p_pos.x, info->p_pos.y);
		else
			print_img(info, info->player_idle_r.xpm, info->p_pos.x, info->p_pos.y);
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
	if (info->map.map_array[info->p_pos.y][info->p_pos.x] == 'E')
		print_img(info, info->exit_closed.xpm, info->p_pos.x, info->p_pos.y);
	if (info->map.map_array[info->p_pos.y][info->p_pos.x] == 'D')
		print_img(info, info->dead.xpm, info->p_pos.x, info->p_pos.y);
}

void	player_animation(t_data *info, int x, int y)
{
	print_img(info, info->floor.xpm, info->p_pos.x + x, info->p_pos.y + y);
	if (x == 1 || (x == 0 && info->player_direction == RIGHT))
	{
		if (info->p_pos.status == 1)
			print_img(info, info->player_right1.xpm, info->p_pos.x + x, info->p_pos.y + y);
		else
			print_img(info, info->player_right2.xpm, info->p_pos.x + x, info->p_pos.y + y);
		info->player_direction = RIGHT;
	}
	else if (x == -1 || (x == 0 && info->player_direction == LEFT))
	{
		if (info->p_pos.status == 1)
			print_img(info, info->player_left1.xpm, info->p_pos.x + x, info->p_pos.y + y);
		else
			print_img(info, info->player_left2.xpm, info->p_pos.x + x, info->p_pos.y + y);
		info->player_direction = LEFT;
	}
	replace_animation(info);
	info->p_pos.status *= -1;
}
void	move_player(t_data *info, int x, int y)
{
	//ft_printf("ici = %c\t", info->map.map_array[info->p_pos.y][info->p_pos.x]);
	//ft_printf("prochain = %c\n", info->map.map_array[info->p_pos.y + y][info->p_pos.x + x]);
	if (info->map.map_array[info->p_pos.y + y][info->p_pos.x + x] != '1')
	{
		if (info->map.map_array[info->p_pos.y + y][info->p_pos.x + x] == 'C')
		{
			info->map.ct_collectible--;
			info->map.map_array[info->p_pos.y][info->p_pos.x] = 'D';
		}
		else if (info->p_pos.x == info->e_pos.x && info->p_pos.y == info->e_pos.y)
			info->map.map_array[info->p_pos.y][info->p_pos.x] = 'E';
		else
			info->map.map_array[info->p_pos.y][info->p_pos.x] = '0';
		info->map.map_array[info->p_pos.y + y][info->p_pos.x + x] = 'P';

		player_animation(info, x, y);
		info->p_pos.x += x;
		info->p_pos.y += y;
		info->movement_count += 1;
		movement_counter(info);
		if (info->map.ct_collectible == 0 && info->game_status == IN_PROGRESS)
			info->game_status = COLLECTED;
				if (info->p_pos.x == info->e_pos.x && info->p_pos.y == info->e_pos.y && info->map.ct_collectible == 0)
		{
			print_img(info, info->win_banner.xpm, 0, info->map.rows / 2 - 1);
			info->game_status = WON;
			ft_printf("STATUS WON\n");
		}
		//print_map(info->map.map_array);
		//ft_printf("moves = %d\n", info->movement_count);
		//ft_printf("collectible left = %d\n", info->map.ct_collectible);
	}
	//else animation ?
}

int	test(int keycode, t_data *info)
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


	ft_printf("keycode = %d\n", keycode);
	(void) info;
	return (0);
}



int	main(int argc, char **argv)
{
	t_data	*info;

	info = malloc(sizeof(t_data)); // pour malloc la structure
	if (!info)
		display_error(info, 0);
	if (argc != 2)
		return (display_error(info, 1), 1);

	check_map(info, argv[1]);
	ft_printf("check_map passed\n");

	count_poi(info);
	ft_printf("POI passed\n");

	// make a copy of the map
	copy_map(info);
	ft_printf("backtrack passed\n");

	init_mlx(info);
	ft_printf("mlx init passed\n");

	init_vars(info);
	ft_printf("init sprite passed\n");

	render_map(info);
	info->frame = 0;
	mlx_loop_hook(info->mlx.ptr, update_sprite, info);
	//mlx_loop_hook(info->mlx.ptr, render_map, info);
	ft_printf("render sprite passed\n");

	mlx_hook(info->mlx.win, 02, 1L<<0, test, info);
	mlx_hook(info->mlx.win, 17, 1L<<0, free_memory, info);
	//mlx_key_hook(info->mlx.win, test, info);
	mlx_loop(info->mlx.ptr);

	free_memory(info);
	return (0);
}

/* TODO
- Loading bar for collectibles ?
- Animation for collectibles
- Animation for vent
- Animation for victory ?
- Rename functions
- Check for dead, do not replace
*/

/*
	ft_render_map(info);
	mlx_hook(info->win_ptr, KeyPress, KeyPressMask, ft_handle_input, info);
	mlx_hook(info->win_ptr, \
	DestroyNotify, ButtonPressMask, ft_close_game, info);
	mlx_hook(info->win_ptr, Expose, ExposureMask, ft_render_map, info);
	mlx_loop(info->mlx_ptr);
	ft_free_all_allocated_memory(info);
*/
