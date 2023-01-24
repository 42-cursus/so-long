/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/17 11:57:53 by croy              #+#    #+#             */
/*   Updated: 2023/01/24 11:26:05 by croy             ###   ########lyon.fr   */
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

	# define KEY_Q				113
	# define KEY_ESC  			65307
#else
	# define KEY_W				13
	# define KEY_A				0
	# define KEY_S				1
	# define KEY_D				2

	# define KEY_Q				12
	# define KEY_ESC  			53
#endif

# define IMG_HEIGHT			32
# define IMG_WIDTH			32

# define PLAYER_IDLE_XPM	"assets/sprites/player-idle.xpm"
# define PLAYER_FRONT_XPM	"assets/sprites/player-front.xpm"
# define PLAYER_LEFT_XPM	"assets/sprites/player-left.xpm"
# define PLAYER_RIGHT_XPM	"assets/sprites/player-right.xpm"
# define PLAYER_BACK_XPM	"assets/sprites/player-back.xpm"
# define COLLECTIBLE_XPM	"assets/sprites/collect.xpm"
# define EXIT_OPENED_XPM	"assets/sprites/exit-opened.xpm"
# define EXIT_CLOSED_XPM	"assets/sprites/exit-closed.xpm"
# define CAMERA_XPM			"assets/sprites/camera.xpm"
# define FLOOR_XPM			"assets/sprites/floor.xpm"
# define WALL_XPM			"assets/sprites/wall.xpm"

# define PLAYER				'P'
# define ESCAPE				'E'
# define COLLECT			'C'
# define FLOOR				'0'
# define WALL				'1'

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

typedef struct s_player_pos
{
	int	x;
	int	y;
}	t_p_pos;

typedef struct s_mlx
{
	void	*ptr;
	void	*win;
}	t_mlx;

typedef struct s_player
{
	int	idle;
	int	*up;
	int	*right;
	int	*down;
	int	*left;
	int	status;
}	t_player;

typedef struct s_img
{
	void	*xpm;
	/* t_player	*player;
	void	*exit;
	void	*collectible;
	void	*floor;
	void	*wall;
	int		height;
	int		width; */
}	t_img;

typedef struct s_data
{
	int		map_alloc;
	t_map	map;
	t_map	map_copy;
	t_p_pos	p_pos;
	t_mlx	mlx;
	t_img	player_idle;
	t_img	player_left;
	t_img	player_up;
	t_img	player_right;
	t_img	player_down;
	t_img	collectible;
	t_img	exit;
	t_img	floor;
	t_img	wall;
}	t_cl;

#endif
