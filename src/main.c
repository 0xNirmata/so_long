#include "../include/so_long.h"

int	main(int ac, char **av)
{
	char	*map_file;
	char	**map;

	if (ac != 2)
	{
		ft_printf("Usage: %s <map_name.ber>\n", av[0]);
		return (1);
	}
	map_file = av[1];
	if (!ft_strnstr(map_file, ".ber", ft_strlen(map_file)))
	{
		ft_printf("Error\nmap file should finish by .ber, yours: %s.\n", \
		map_file);
		return (1);
	}
	map = so_long(map_file);
	free_tab(map, EXIT_SUCCESS);
}
