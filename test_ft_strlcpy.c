/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strlcpy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 11:34:02 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strlcpy(void)
{
	size_t			i;
	size_t			libc_result;
	size_t			ft_result;
	char			libc_dst[20];
	char			ft_dst[20];
	const char		*tests_src[] = {"abc", "abc", "abc", "", "abc", "abcdef",
				"abcdef", "abcdef", NULL};
	const size_t	tests_size[] = {0, 1, 2, 5, 20, 3, 7, 20, 0};
	const char		*sample_src[] = {"abc", "abc", "abc", "\"\"", "abc",
				"abcdef", "abcdef", "abcdef", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%10s | %6s | %10s | %10s | %20s | %20s | %s\n", "src", "size",
		"libc_ret", "ft_ret", "libc_dst", "ft_dst", "result");
	i = 0;
	while (tests_src[i])
	{
		memset(libc_dst, 'X', sizeof(libc_dst));
		memset(ft_dst, 'X', sizeof(ft_dst));
		libc_dst[sizeof(libc_dst) - 1] = '\0';
		ft_dst[sizeof(ft_dst) - 1] = '\0';
		libc_result = strlcpy(libc_dst, tests_src[i], tests_size[i]);
		ft_result = ft_strlcpy(ft_dst, tests_src[i], tests_size[i]);
		printf("%10s | %6zu | %10zu | %10zu | %20s | %20s | ", sample_src[i],
			tests_size[i], libc_result, ft_result, libc_dst, ft_dst);
		if (libc_result == ft_result && strcmp(libc_dst, ft_dst) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
