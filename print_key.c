#include "minilib_mac/mlx.h"
#include "so_long.h"

typedef struct s_tamer
{
	void *content;
}	t_tamer;


int	print_key(int keycode, t_tamer sussy)
{
	ft_printf("key = %d\n", keycode);
	(void) sussy;
	return (0);
}

int main(void)
{
	t_tamer sussy;
	void *mlx;
	void *win;

	mlx = mlx_init();
	win = mlx_new_window(mlx, 100, 100, "loli");
	mlx_hook(win, 2, 1l << 0, print_key, &sussy);
	mlx_loop(mlx);
	return 0;
}
