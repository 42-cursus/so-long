/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: croy <croy@noreply42.invalid>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/01/17 11:57:53 by croy              #+#    #+#             */
/*   Updated: 2023/01/17 18:45:20 by croy             ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "libft/header/libft.h"
# include <fcntl.h>

# define IMG_HEIGHT			32
# define IMG_WIDTH			32

# define PLAYER		'P'
# define ESCAPE		'E'
# define COLLECT	'C'
# define FLOOR		'0'
# define WALL		'1'

# define KEY_W				119
# define KEY_A				97
# define KEY_S				115
# define KEY_D				100

# define KEY_UP  			65362
# define KEY_LEFT  			65361
# define KEY_RIGHT 			65363
# define KEY_DOWN  			65364

# define KEY_Q				113
# define KEY_ESC  			65307


# define RED_BG	"\033[1;41m"
# define RED_FG	"\033[1;31m"
# define RESET	"\033[0m"

#endif
