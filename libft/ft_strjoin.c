#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	flen;
	size_t	slen;
	char	*sub;

	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	flen = ft_strlen(s1);
	slen = ft_strlen(s2);
	sub = (char *)malloc((slen + flen + 1) * sizeof(char));
	if (!sub)
		return (sub);
	ft_memmove(sub, s1, flen);
	ft_memmove(sub + flen, s2, slen);
	sub[flen + slen] = '\0';
	free((void *)s1);
	return (sub);
}
