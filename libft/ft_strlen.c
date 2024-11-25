#include "libft.h"

size_t	ft_strlen(const char *s)
{
	const char	*move = s;

	while (*move)
		move++;
	return (move - s);
}
