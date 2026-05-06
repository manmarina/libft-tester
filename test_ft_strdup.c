/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strdup.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 19:08:51 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strdup(void)
{
	size_t i;
	char *libc_ptr;
	char *ft_ptr;
	const char *tests_s[] = {"", "a", "abc", "hello world", "1234567890",
		"aaaaaaaaaaaaaaaaaaaa", NULL};
	const char *sample[] = {"\"\"", "\"a\"", "\"abc\"", "\"hello world\"",
		"\"1234567890\"", "\"aaaaaaaaaaaaaaaaaaaa\"", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%24s | %14s | %14s | %24s | %24s | %s\n", "s", "libc_ptr", "ft_ptr",
		"libc_str", "ft_str", "result");

	i = 0;
	while (tests_s[i])
	{
		libc_ptr = strdup(tests_s[i]);
		ft_ptr = ft_strdup(tests_s[i]);

		printf("%24s | %14p | %14p | ", sample[i], libc_ptr, ft_ptr);

		if (libc_ptr)
			printf("%24s", libc_ptr);
		else
			printf("%24s", "(null)");

		printf(" | ");

		if (ft_ptr)
			printf("%24s", ft_ptr);
		else
			printf("%24s", "(null)");

		printf(" | ");

		if ((libc_ptr == NULL && ft_ptr == NULL) || (libc_ptr && ft_ptr
				&& strcmp(libc_ptr, ft_ptr) == 0 && ft_ptr != tests_s[i]))
			printf("OK\n");
		else
			printf("NG\n");

		free(libc_ptr);
		free(ft_ptr);
		i++;
	}
}