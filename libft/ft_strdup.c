#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*sub;
	int		slen;
	int		i;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	sub = (char *)malloc((slen + 1) * sizeof(char));
	if (!sub)
		return (sub);
	i = 0;
	while (i < slen)
	{
		sub[i] = s[i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
