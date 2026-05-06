/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_libft.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:08:52 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 23:49:19 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TEST_LIBFT_H
# define TEST_LIBFT_H

# include "../libft.h"
# include <bsd/string.h>
# include <ctype.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

// part1(23)----------
// is-series(5)
void	test_ft_isalpha(void);
void	test_ft_isdigit(void);
void	test_ft_isalnum(void);
void	test_ft_isascii(void);
void	test_ft_isprint(void);
// to-series(2)
void	test_ft_toupper(void);
void	test_ft_tolower(void);
// str-series(3)
void	test_ft_strlen(void);
void	test_ft_strchr(void);
void	test_ft_strrchr(void);
// strl-series(2)
void	test_ft_strlcpy(void);
void	test_ft_strlcat(void);
// strn-series(2)
void	test_ft_strncmp(void);
void	test_ft_strnstr(void);
// mem-series(6)
void	test_ft_memset(void);
void	test_ft_bzero(void);
void	test_ft_memcpy(void);
void	test_ft_memmove(void);
void	test_ft_memchr(void);
void	test_ft_memcmp(void);
// atoi(1)
void	test_ft_atoi(void);
// malloc-series(2)
void	test_ft_calloc(void);
void	test_ft_strdup(void);

// part2(11)----------
// str-series(4)
void	test_ft_substr(void);
void	test_ft_strjoin(void);
void	test_ft_strtrim(void);
void	test_ft_split(void);
// stri-series(2)
void	test_ft_strmapi(void);
void	test_ft_striteri(void);
// itoa(1)
void	test_ft_itoa(void);
// put-series(4)
void	test_ft_putchar_fd(void);
void	test_ft_putstr_fd(void);
void	test_ft_putendl_fd(void);
void	test_ft_putnbr_fd(void);

// part3(9)----------
// node-manipulate-series(3)
void	test_ft_lstnew(void);
void	test_ft_lstadd_front(void);
void	test_ft_lstadd_back(void);
// node-info-series(2)
void	test_ft_lstsize(void);
void	test_ft_lstlast(void);
// node-del-series(2)
void	test_ft_lstdelone(void);
void	test_ft_lstclear(void);
// map-series(2)
void	test_ft_lstiter(void);
void	test_ft_lstmap(void);

#endif