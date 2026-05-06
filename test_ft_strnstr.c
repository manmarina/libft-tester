/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strnstr.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 12:42:12 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strnstr(void)
{
	size_t			i;
	char			*libc_result;
	char			*ft_result;
	const char		*tests_haystack[] = {"hello world", "hello world",
				"hello world", "hello world", "hello world", "", "abc", "abc",
				"abc", "abc", NULL};
	const char		*tests_needle[] = {"world", "wor", "ld", "hello", "xyz", "",
				"", "a", "d", "ab\200", NULL};
	const size_t	tests_len[] = {11, 8, 11, 5, 11, 0, 3, 1, 3, 3, 0};
	const char		*sample_haystack[] = {"hello world", "hello world",
				"hello world", "hello world", "hello world", "\"\"", "abc",
				"abc", "abc", "abc", NULL};
	const char		*sample_needle[] = {"world", "wor", "ld", "hello", "xyz",
				"\"\"", "\"\"", "a", "d", "ab\\200", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %10s | %6s | %15s | %15s | %s\n", "haystack", "needle",
		"len", "libc_ret", "ft_ret", "result");
	i = 0;
	while (tests_haystack[i])
	{
		libc_result = strnstr(tests_haystack[i], tests_needle[i], tests_len[i]);
		ft_result = ft_strnstr(tests_haystack[i], tests_needle[i],
				tests_len[i]);
		printf("%15s | %10s | %6zu | %15s | %15s | ", sample_haystack[i],
			sample_needle[i], tests_len[i],
			libc_result ? libc_result : "(null)",
			ft_result ? ft_result : "(null)");
		if ((libc_result == NULL && ft_result == NULL) || (libc_result
				&& ft_result && strcmp(libc_result, ft_result) == 0))
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
