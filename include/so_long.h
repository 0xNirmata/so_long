#ifndef SO_LONG_H
# define SO_LONG_H

# define EMPTY_SPACE '0'
# define WALLS '1'
# define COLLECTIBLE 'C'
# define ESCAPE 'E'
# define SPAWN 'P'

# include <libft.h>
# include <mlx.h>

char	**so_long(char *map_name);
char	**parsing_map(char *map_name);
void	check_map_rules(char **map);
void	free_tab(char **tab, int exit_status);

#endif /* SO_LONG_H */