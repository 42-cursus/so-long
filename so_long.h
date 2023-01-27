/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/17 11:57:53 by croy              #+#    #+#             */
/*   Updated: 2023/01/27 15:09:52 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "libft/header/libft.h"
# include "mlx-mac/mlx.h"
# include <fcntl.h>

#ifdef __linux__
	# define KEY_W				119
	# define KEY_A				97
	# define KEY_S				115
	# define KEY_D				100
	# define KEY_UP				65362
	# define KEY_RIGHT			65363
	# define KEY_DOWN			65364
	# define KEY_LEFT			65361

	# define KEY_Q				113
	# define KEY_ESC  			65307
#else
	# define KEY_W				13
	# define KEY_A				0
	# define KEY_S				1
	# define KEY_D				2
	# define KEY_UP				126
	# define KEY_RIGHT			124
	# define KEY_DOWN			125
	# define KEY_LEFT			123

	# define KEY_Q				12
	# define KEY_ESC  			53
#endif

# define IMG_HEIGHT			64
# define IMG_WIDTH			64

# define PLAYER_IDLE_L_XPM	"assets/sprites/player-idle-l.xpm"
# define PLAYER_IDLE_R_XPM	"assets/sprites/player-idle-r.xpm"
# define PLAYER_LEFT1_XPM	"assets/sprites/player-walk-l1.xpm"
# define PLAYER_LEFT2_XPM	"assets/sprites/player-walk-l2.xpm"
# define PLAYER_RIGHT1_XPM	"assets/sprites/player-walk-r1.xpm"
# define PLAYER_RIGHT2_XPM	"assets/sprites/player-walk-r2.xpm"

# define COLLECTIBLE1_XPM	"assets/sprites/collectible1.xpm"
# define COLLECTIBLE2_XPM	"assets/sprites/collectible2.xpm"
# define COLLECTIBLE3_XPM	"assets/sprites/collectible3.xpm"
# define COLLECTIBLE4_XPM	"assets/sprites/collectible4.xpm"
# define COLLECTIBLE5_XPM	"assets/sprites/collectible5.xpm"
# define COLLECTIBLE6_XPM	"assets/sprites/collectible6.xpm"
# define COLLECTIBLE7_XPM	"assets/sprites/collectible7.xpm"
# define COLLECTIBLE8_XPM	"assets/sprites/collectible8.xpm"
# define COLLECTIBLE9_XPM	"assets/sprites/collectible9.xpm"
# define DEAD_XPM			"assets/sprites/dead-blood.xpm"

# define EXIT_CLOSED_XPM	"assets/sprites/exit-closed.xpm"
# define EXIT_OPENING1_XPM	"assets/sprites/exit-opening-1.xpm"
# define EXIT_OPENING2_XPM	"assets/sprites/exit-opening-2.xpm"
# define EXIT_OPENED_XPM	"assets/sprites/exit-opened.xpm"
// # define CAMERA_XPM			"assets/sprites/camera.xpm"
# define FLOOR_XPM			"assets/sprites/floor.xpm"
# define WALL_XPM			"assets/sprites/wall.xpm"
# define COUNTER_XPM		"assets/sprites/counter.xpm"

# define WIN_BANNER_S1_XPM	"assets/sprites/win-small1.xpm"
# define WIN_BANNER_S2_XPM	"assets/sprites/win-small2.xpm"
# define WIN_BANNER_S3_XPM	"assets/sprites/win-small3.xpm"
# define WIN_BANNER_S4_XPM	"assets/sprites/win-small4.xpm"
# define WIN_BANNER_S5_XPM	"assets/sprites/win-small5.xpm"
# define WIN_BANNER_S6_XPM	"assets/sprites/win-small6.xpm"
# define WIN_BANNER_M1_XPM	"assets/sprites/win-medium1.xpm"

# define PLAYER				'P'
# define ESCAPE				'E'
# define COLLECT			'C'
# define FLOOR				'0'
# define WALL				'1'

# define IN_PROGRESS		0
# define WON				1
# define COLLECTED			2
# define OPENING1			3
# define OPENING2			4
# define OPENED				5

# define LEFT				0
# define RIGHT				1

# define RED_BG	"\033[1;41m"
# define RED_FG	"\033[1;31m"
# define RESET	"\033[0m"

typedef struct s_map
{
	char	**map_array;
	size_t	rows;
	size_t	columns;
	size_t	ct_player;
	size_t	ct_exit;
	size_t	ct_collectible;
}	t_map;

typedef struct s_pos
{
	int	x;
	int	y;
	int	status;
}	t_pos;

typedef struct s_mlx
{
	void	*ptr;
	void	*win;
}	t_mlx;

typedef struct s_img
{
	void	*xpm;
	int		height;
	int		width;
}	t_img;

typedef struct s_data
{
	int		map_alloc;
	int		player_direction;
	int		movement_count;
	int		frame;
	t_map	map;
	t_map	map_copy;
	t_pos	p_pos;
	t_pos	e_pos;
	t_mlx	mlx;
	t_img	player_idle_l;
	t_img	player_idle_r;
	t_img	player_left1;
	t_img	player_left2;
	t_img	player_right1;
	t_img	player_right2;
	t_img	collectible;
	t_img	dead;
	t_img	exit_closed;
	t_img	exit_opening1;
	t_img	exit_opening2;
	t_img	exit_opened;
	t_img	floor;
	t_img	wall;
	t_img	counter;
	t_img	win_banner;
	char	game_status;
}	t_data;

#endif
