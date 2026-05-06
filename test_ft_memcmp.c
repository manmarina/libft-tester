/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_memcmp.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 18:28:33 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

#define HEX_WIDTH 5

static void	print_memory_hex(const unsigned char *buf, size_t size, size_t max)
{
	size_t	i;

	i = 0;
	while (i < max)
	{
		if (i < size)
			printf("%02X", buf[i]);
		else
			printf("  "); // データがない部分は空白
		if (i + 1 < max)
			printf(" ");
		i++;
	}
}

void	test_ft_memcmp(void)
{
	size_t i;
	int libc_result;
	int ft_result;
	const char *tests_s1[] = {"ABCDE", "ABCDE", "ABCDE", "ABCDF", "ABC",
		"ABC\200", "ABC", "", "ABC", NULL};
	const char *tests_s2[] = {"ABCDE", "ABCDF", "ABC", "ABCDE", "ABCDE",
		"ABC\177", "XYZ", "", "ABC", NULL};
	const size_t tests_n[] = {5, 5, 3, 5, 5, 4, 0, 0, 2};
	const char *sample_s1[] = {"ABCDE", "ABCDE", "ABCDE", "ABCDF", "ABC",
		"ABC\\200", "ABC", "\"\"", "ABC", NULL};
	const char *sample_s2[] = {"ABCDE", "ABCDF", "ABC", "ABCDE", "ABCDE",
		"ABC\\177", "XYZ", "\"\"", "ABC", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%12s | %12s | %6s | %10s | %10s | %14s | %14s | %s\n", "s1", "s2",
		"n", "libc_ret", "ft_ret", "s1_hex", "s2_hex", "result");
	i = 0;
	while (sample_s1[i])
	{
		libc_result = memcmp(tests_s1[i], tests_s2[i], tests_n[i]);
		ft_result = ft_memcmp(tests_s1[i], tests_s2[i], tests_n[i]);
		printf("%12s | %12s | %6zu | %10d | %10d | ", sample_s1[i],
			sample_s2[i], tests_n[i], libc_result, ft_result);
		print_memory_hex((const unsigned char *)tests_s1[i], tests_n[i],
			HEX_WIDTH);
		printf(" | ");
		print_memory_hex((const unsigned char *)tests_s2[i], tests_n[i],
			HEX_WIDTH);
		printf(" | ");
		if ((libc_result == 0 && ft_result == 0) || (libc_result < 0
				&& ft_result < 0) || (libc_result > 0 && ft_result > 0))
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}