/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_striteri.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 21:59:42 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static void	test_iteri_func(unsigned int i, char *c)
{
	*c = *c + i;
}

void	test_ft_striteri(void)
{
	size_t		i;
	char		test_buf[100];
	const char	*tests_s[] = {"", "abc", "ABC", "000", "hello", "aaaaa", NULL};
	const char	*expected[] = {"", "ace", "ACE", "012", "hfnos", "abcde", NULL};
	const char	*sample_s[] = {"\"\"", "abc", "ABC", "000", "hello", "aaaaa",
			NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%20s | %20s | %20s | %s\n", "s", "expected", "ft_result", "result");
	i = 0;
	while (tests_s[i])
	{
		strcpy(test_buf, tests_s[i]);
		ft_striteri(test_buf, test_iteri_func);
		printf("%20s | %20s | %20s | ", sample_s[i], expected[i], test_buf);
		if (strcmp(expected[i], test_buf) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
