#include "../include/so_long.h"

char	**so_long(char *map_name)
{
	char	**map;

	map = parsing_map(map_name);
	check_map_rules(map);
	// 1. Parser the map and check if it's valid
	// 2. Create mlx window etc
	// 3. print the map on the window
	// 4. make it all playable
	ft_printf("Program finished well");
	return (map);
}
