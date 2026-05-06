/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strncmp.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 12:00:37 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strncmp(void)
{
	size_t			i;
	int				libc_result;
	int				ft_result;
	const char		*tests_s1[] = {"abc", "abc", "abc", "abc", "abc", "", "abc",
				"abc", "abc", "abc", NULL};
	const char		*tests_s2[] = {"abc", "abd", "ab", "abcd", "xyz", "", "",
				"abd", "abc", "ab\200", NULL};
	const size_t	tests_n[] = {3, 3, 3, 3, 0, 1, 3, 2, 10, 3, 0};
	const char		*sample_s1[] = {"abc", "abc", "abc", "abc", "abc", "\"\"",
				"abc", "abc", "abc", "abc", NULL};
	const char		*sample_s2[] = {"abc", "abd", "ab", "abcd", "xyz", "\"\"",
				"\"\"", "abd", "abc", "ab\\200", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%10s | %10s | %6s | %10s | %10s | %s\n", "s1", "s2", "n",
		"libc_ret", "ft_ret", "result");
	i = 0;
	while (tests_s1[i])
	{
		libc_result = strncmp(tests_s1[i], tests_s2[i], tests_n[i]);
		ft_result = ft_strncmp(tests_s1[i], tests_s2[i], tests_n[i]);
		printf("%10s | %10s | %6zu | %10d | %10d | ", sample_s1[i],
			sample_s2[i], tests_n[i], libc_result, ft_result);
		if ((libc_result == 0 && ft_result == 0) || (libc_result < 0
				&& ft_result < 0) || (libc_result > 0 && ft_result > 0))
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
