/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_memmove.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 17:26:57 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static void	print_memory_hex(const unsigned char *buf, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		printf("%02X", buf[i]);
		if (i + 1 < size)
			printf(" ");
		i++;
	}
}

void	test_ft_memmove(void)
{
	size_t i;
	void *libc_result;
	void *ft_result;

	char libc_buf[20];
	char ft_buf[20];
	char before_buf[20]; // ★ コピー前保存用

	char *libc_dst;
	char *ft_dst;
	char *libc_src;
	char *ft_src;

	const char *tests_init[] = {"ABCDE", "12345", "hello world",
		"abcdefghijklmnopqrst", "abcdefghijklmnopqrst", "abcdefghijklmnopqrst",
		NULL};

	const size_t tests_dst_offset[] = {0, 5, 0, 5, 0, 3};
	const size_t tests_src_offset[] = {5, 0, 6, 0, 5, 3};
	const size_t tests_n[] = {5, 5, 5, 8, 8, 0};

	const char *sample_case[] = {"normal", "normal", "normal",
		"overlap dst > src", "overlap dst < src", "same n=0", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%18s | %6s | %6s | %4s | %59s | %59s | %59s | %s\n", "case",
		"src_i", "dst_i", "n", "before", "libc_buf", "ft_buf", "result");

	i = 0;
	while (sample_case[i])
	{
		memset(libc_buf, 0, sizeof(libc_buf));
		memset(ft_buf, 0, sizeof(ft_buf));

		memcpy(libc_buf, tests_init[i], strlen(tests_init[i]));
		memcpy(ft_buf, tests_init[i], strlen(tests_init[i]));

		// ★ コピー前を保存
		memcpy(before_buf, libc_buf, sizeof(libc_buf));

		libc_dst = libc_buf + tests_dst_offset[i];
		ft_dst = ft_buf + tests_dst_offset[i];
		libc_src = libc_buf + tests_src_offset[i];
		ft_src = ft_buf + tests_src_offset[i];

		libc_result = memmove(libc_dst, libc_src, tests_n[i]);
		ft_result = ft_memmove(ft_dst, ft_src, tests_n[i]);

		printf("%18s | %6zu | %6zu | %4zu | ", sample_case[i],
			tests_src_offset[i], tests_dst_offset[i], tests_n[i]);

		// before
		print_memory_hex((unsigned char *)before_buf, sizeof(before_buf));
		printf(" | ");

		// libc結果
		print_memory_hex((unsigned char *)libc_buf, sizeof(libc_buf));
		printf(" | ");

		// ft結果
		print_memory_hex((unsigned char *)ft_buf, sizeof(ft_buf));
		printf(" | ");

		if (libc_result == libc_dst && ft_result == ft_dst && memcmp(libc_buf,
				ft_buf, sizeof(libc_buf)) == 0)
			printf("OK\n");
		else
			printf("NG\n");

		i++;
	}
}