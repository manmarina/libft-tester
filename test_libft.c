/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_libft.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:02:05 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:45:00 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

int	main(void)
{
	printf("\n==========      Part1 (23)      ==========\n");
	// is-series(5)
	test_ft_isalpha();
	test_ft_isdigit();
	test_ft_isalnum();
	test_ft_isascii();
	test_ft_isprint();
	// to-series(2)
	test_ft_toupper();
	test_ft_tolower();
	// str-series(3)
	test_ft_strlen();
	test_ft_strchr();
	test_ft_strrchr();
	// strl-series(2)
	test_ft_strlcpy();
	test_ft_strlcat();
	// strn-series(2)
	test_ft_strncmp();
	test_ft_strnstr();
	// mem-series(6)
	test_ft_memset();
	test_ft_bzero();
	test_ft_memcpy();
	test_ft_memmove();
	test_ft_memchr();
	test_ft_memcmp();
	// atoi(1)
	test_ft_atoi();
	// malloc-series(2)
	test_ft_calloc();
	test_ft_strdup();
	printf("\n==========      Part2 (11)      ==========\n");
	// str-series(4)
	test_ft_substr();
	test_ft_strjoin();
	test_ft_strtrim();
	test_ft_split();
	// stri-series(2)
	test_ft_strmapi();
	test_ft_striteri();
	// itoa(1)
	test_ft_itoa();
	// put-series(4)
	test_ft_putchar_fd();
	test_ft_putstr_fd();
	test_ft_putendl_fd();
	test_ft_putnbr_fd();
	printf("\n==========      Part3 (9)      ==========\n");
	// node-manipulate-series(3)
	test_ft_lstnew();
	test_ft_lstadd_front();
	test_ft_lstadd_back();
	// node-info-series(2)
	test_ft_lstsize();
	test_ft_lstlast();
	// node-del-series(2)
	test_ft_lstdelone();
	test_ft_lstclear();
	// map-series(2)
	test_ft_lstiter();
	test_ft_lstmap();
	return (0);
}
