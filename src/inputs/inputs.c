#include "../../include/so_long.h"

int	input_handling(int keycode, t_game *game)
{
	//ft_printf(MAGENTA"key -> %c ;; keycode -> %d\n"RESET, keycode, keycode);
	if (keycode == KEY_Q || keycode == KEY_ESC)
		close_game(game);
	return (0);
}
