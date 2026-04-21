#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <strings.h>
#include <ctype.h>
#include "libft.h"

int	main(void)
{
	// atoi
//printf("ft_atoi : %d | atoi : %d\n", ft_atoi("41"), atoi("42"));
//printf("ft_atoi : %d | atoi : %d\n", ft_atoi("-42"), atoi("-42"));
//printf("ft_atoi : %d | atoi : %d\n", ft_atoi("0"), atoi("0"));

	// isalpha
//printf("ft_isalpha : %d | isalpha : %d\n", ft_isalpha('c'), isalpha('c'));
//printf("ft_isalpha : %d | isalpha : %d\n", ft_isalpha('6'), isalpha('6'));

	// isascii
//printf("ft_isascii : %d | isascii : %d\n", ft_isascii(128), isascii(128));
//printf("ft_isascii : %d | isascii : %d\n", ft_isascii(127), isascii(127));
//printf("ft_isascii : %d | isascii : %d\n", ft_isascii(0), isascii(0));
	
	// isprint
//printf("ft_isprint : %d | isprint : %d\n", ft_isprint(31), isprint(31));
//printf("ft_isprint : %d | isprint : %d\n", ft_isprint(32), isprint(32));
//printf("ft_isprint : %d | isprint : %d\n", ft_isprint(126), isprint(126));
//printf("ft_isprint : %d | isprint : %d\n", ft_isprint(127), isprint(127));

	// strlen
//printf("ft_strlen : %lu | strlen : %lu\n", ft_strlen("test"), strlen("test"));

	// memset
//void	*s;
//s = malloc(1024);
//printf("ft_memset : %s | memset : %s\n", (char *)ft_memset(s, 49, 10), (char *)memset(s, 49, 10));

	//toupper tolower
	printf("ft_toupper : %c | toupper : %c\n", ft_toupper('c'), toupper('c'));
	printf("ft_tolower : %c | tolower : %c\n", ft_tolower('X'), tolower('X'));
}
