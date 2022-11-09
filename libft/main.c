#include "libft.h"

int	main ()
{
	char	str_og[10] = "";
	char	str_cp[10] = "";
	int		replace = 'a';
	int		replace2 = 'b';
	int		len = 4;

	memset(str_og, replace, len);
	memset(str_og+len, replace2, len);
	ft_memset(str_cp, replace, len);
	ft_memset(str_cp+len, replace2, len);
	printf("Real: %s\n", str_og);
	printf("Mine: %s", str_cp);
	return 0;
}
