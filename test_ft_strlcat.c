/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strlcat.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 11:49:00 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strlcat(void)
{
	size_t			i;
	size_t			libc_result;
	size_t			ft_result;
	char			libc_dst[20];
	char			ft_dst[20];
	const char		*tests_dst[] = {"abc", "abc", "abc", "", "abc", "abcdef",
				"abcdef", "abcdef", "abcdef", NULL};
	const char		*tests_src[] = {"XYZ", "XYZ", "XYZ", "XYZ", "", "XYZ",
				"XYZ", "XYZ", "XYZ", NULL};
	const size_t	tests_size[] = {0, 3, 4, 5, 20, 3, 7, 9, 20, 0};
	const char		*sample_dst[] = {"abc", "abc", "abc", "\"\"", "abc",
				"abcdef", "abcdef", "abcdef", "abcdef", NULL};
	const char		*sample_src[] = {"XYZ", "XYZ", "XYZ", "XYZ", "\"\"", "XYZ",
				"XYZ", "XYZ", "XYZ", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%10s | %10s | %6s | %10s | %10s | %10s | %10s | %s\n", "dst", "src",
		"size", "libc_ret", "ft_ret", "libc_dst", "ft_dst", "result");
	i = 0;
	while (tests_dst[i])
	{
		memset(libc_dst, 'X', sizeof(libc_dst));
		memset(ft_dst, 'X', sizeof(ft_dst));
		strlcpy(libc_dst, tests_dst[i], sizeof(libc_dst));
		strlcpy(ft_dst, tests_dst[i], sizeof(ft_dst));
		libc_result = strlcat(libc_dst, tests_src[i], tests_size[i]);
		ft_result = ft_strlcat(ft_dst, tests_src[i], tests_size[i]);
		printf("%10s | %10s | %6zu | %10zu | %10zu | %10s | %10s | ",
			sample_dst[i], sample_src[i], tests_size[i], libc_result, ft_result,
			libc_dst, ft_dst);
		if (libc_result == ft_result && strcmp(libc_dst, ft_dst) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
