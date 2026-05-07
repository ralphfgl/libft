#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <bsd/string.h>
#include <strings.h>
#include <ctype.h>
#include "libft.h"

//static void	del(void *content)
//{
//	free(content);
//}

//static char	mapi(unsigned int i, char c)
//{
//	return (c + i - i + 1);
//}

//static void	iter(unsigned int i, char *c)
//{
//	*c += 1 + i - i; 
//}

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

	// bzero
//void	*s1;
//void	*s2;
//s1 = malloc(1024);
//s2 = malloc(1024);
//ft_bzero(s1, 10);
//bzero(s2, 10);
//printf("sizeof ft_bzero : %ld | sizeof bzero : %ld\n", sizeof(s1), sizeof(s2));

	// memcpy
//void	*d1;
//void	*s1 = "je fais des test";
//void	*d2;
//void	*s2 = "je fais des test";
//d1 = malloc(1024);
//d2 = malloc(1024);
//printf("ft_memcpy : %s\n memcpy : %s\n", (char *)ft_memcpy(d1, s1, 11), (char *)memcpy(d2, s2, 11));

	// memmove
//void 	*d1;
//void	*d2;	
//void	*s1 = "je fais des test"
//void	*s2 = "je fais des test"
//
//d1 = s1 + 2;
//d2 = s2 + 2;

	// strlcpy
//void	*src1 = "Ceci est un test";
//void	*src2 = "Ceci est un test";
//void	*dst1 = malloc(1024);
//void	*dst2 = malloc(1024);
//size_t	ret1;
//size_t	ret2;
//ret1 = ft_strlcpy(dst1, src1, 0);
//ret2 = strlcpy(dst2, src2, 0);
//printf("ft_strlcpy return :%lu and str:%s\nstrlcpy return:%lu and str:%s\n", ret1, (char *)dst1, ret2, (char *)dst2);

	// strlcat
//char	*src1 = "Ceci est un tes";
//char	*src2 = "Ceci est un tes";
//char	*dst1 = ft_strdup("testt");
//char	*dst2 = ft_strdup("testt");
//size_t	ret1 = ft_strlcat(dst1, src1, 200);
//size_t	ret2 = strlcat(dst2, src2, 200);
//printf("ft_strlcat return :%lu and str:%s\n   strlcat return :%lu and str:%s\n", ret1, dst1, ret2, dst2);

	//toupper tolower
//printf("ft_toupper : %c | toupper : %c\n", ft_toupper('c'), toupper('c'));
//printf("ft_tolower : %c | tolower : %c\n", ft_tolower('X'), tolower('X'));

	// strchr strchr
//char	*s1 = "Ceci est un test";
//char	*s2= "Ceci est un test";
//int		c = '\0';
//printf("s1 :%p | s2 :%p\n", s1, s2);
//printf("ft_strchr :%p\n	strchr :%p\n", ft_strchr(s1, c), strchr(s2, c));
//printf("ft_strrchr :%p\n   strrchr :%p\n", ft_strrchr(s1, c), strrchr(s2, c));

	//strncmp !!! my return 0 while original segfault for s = NULL
//char	*s1 = "Ceci est un aest";
//char	*s2 = "Ceci est un best";
//printf("ft_strncmp :\n   strncmp :%d\n", strncmp(s1, NULL, 10));

	//memchr
//char	*s = "Ceci est un best";
//int		c = 'i';
//printf("ft_memchr :%s\n   memchr :%s\n", (char *)ft_memchr(s, c, 10), (char *)ft_memchr(s, c, 10));

	// memcmp
	
	// strnstr
//char	*big = "je fais um test";
//char	*little = "y";
//printf("ft_strnstr :%s\n   strnstr :%s\n", ft_strnstr(big, little, 30), strnstr(big, little, 30));

	// calloc ?????????
//char	*str = calloc(5, sizeof(char));
//int		i = -1;
//while (++i < 5)
//{
//	if (str[i] != 0)
//		printf("Calloc rate");
//}	
	//strdup
//char	*src = "Je test des";
//printf("ft_strdup :%s\nstrdup :%s\n", ft_strdup(src), strdup(src));

	// substr
	//printf("%s\n", ft_substr("01234567test", 8, 2));

	// strjoin
	//printf("%s\n", ft_strjoin("je fais un", "test"));

	// strtrim
	//printf("%s\n", ft_strtrim("12test122211", "12"));
	//printf("%s\n", ft_strtrim("12111111122222222221test122211111111111111111111", "12"));
	//printf("%s\n", ft_strtrim("12test122fgddd324234", "12"));

	// split
//	char	**res;
//	res = ft_split("je tu il incroyable fais des test", ' ');
//	while (*res)
//	{
//		printf("%s\n", *res);
//		*res++;
//	}

	// itoa
	printf("ft_itoa :%s\n", ft_itoa(101123001));
	printf("ft_itoa :%s\n", ft_itoa(0));
	printf("ft_itoa :%s\n", ft_itoa(-2147483648));

	// strmapi
//char	*str = ft_strmapi("je fais des test", &mapi);
//char	*str2 = ft_strdup("je refais des test");
//ft_striteri(str2, &iter);
//printf("mapi :%s", str);
//printf("iter :%s", str2); 
	
	// strieri
	
	// putstr putendl putchar
//ft_putstr_fd("test", STDOUT_FILENO);
//ft_putendl_fd("test", STDOUT_FILENO);
//ft_putchar_fd('!', STDOUT_FILENO);
//
//// ft_putnbr_fd
//ft_putnbr_fd(0, STDOUT_FILENO);
//ft_putnbr_fd(-42, STDOUT_FILENO);
//ft_putnbr_fd(101001, STDOUT_FILENO);

//// ft_lstnew
//t_list	*lst = ft_lstnew(ft_strdup("node1"));
////printf("%s\n", (char *)lst->content);
//ft_lstadd_front(&lst, ft_lstnew(ft_strdup("node0")));
//ft_lstadd_back(&lst, ft_lstnew(ft_strdup("node2")));
////printf("%d\n", ft_lstsize(lst));
////printf("%s\n", (char *)ft_lstlast(lst)->content);
////ft_lstdelone(ft_lstlast(lst), &del);
////lst->next->next = NULL;
//ft_lstclear(&lst, &del);
//while (lst)
//{
//	printf("%s\n", (char *)lst->content);
//	lst = lst->next;
//}
}
