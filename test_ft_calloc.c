/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_calloc.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 19:02:42 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static void	print_memory_hex_fixed(const unsigned char *buf, size_t size)
{
	size_t	i;
	size_t	max;

	max = 20; // 表示幅を固定
	i = 0;
	while (i < max)
	{
		if (i < size)
			printf("%02X", buf[i]);
		else
			printf("  "); // データが無い部分は空白
		if (i + 1 < max)
			printf(" ");
		i++;
	}
}

void	test_ft_calloc(void)
{
	size_t i;
	void *libc_ptr;
	void *ft_ptr;

	const size_t tests_nmemb[] = {0, 1, 5, 10, 5, 5, 0};
	const size_t tests_size[] = {0, 1, 1, 1, 4, 0, 10};

	const char *sample[] = {"(0,0)", "(1,1)", "(5,1)", "(10,1)", "(5,4)",
		"(5,0)", "(0,10)", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%12s | %14s | %14s | %-59s | %-59s | %s\n", "(nmemb,size)",
		"libc_ptr", "ft_ptr", "libc_mem", "ft_mem", "result");

	i = 0;
	while (sample[i])
	{
		size_t total = tests_nmemb[i] * tests_size[i];

		/* libc */
		libc_ptr = calloc(tests_nmemb[i], tests_size[i]);

		/* ft */
		ft_ptr = ft_calloc(tests_nmemb[i], tests_size[i]);

		printf("%12s | %14p | %14p | ", sample[i], libc_ptr, ft_ptr);

		/* メモリ表示（最大20バイトまで） */
		if (libc_ptr)
			print_memory_hex_fixed((unsigned char *)libc_ptr, total);
		else
			printf("%-59s", "(null)");

		printf(" | ");

		if (ft_ptr)
			print_memory_hex_fixed((unsigned char *)ft_ptr, total);
		else
			printf("%-59s", "(null)");

		printf(" | ");

		/* 判定 */
		if ((libc_ptr == NULL && ft_ptr == NULL) || (libc_ptr && ft_ptr))
			printf("OK\n");
		else
			printf("NG\n");

		free(libc_ptr);
		free(ft_ptr);
		i++;
	}
}