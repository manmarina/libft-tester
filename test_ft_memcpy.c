/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_memcpy.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 17:33:41 by maito            ###   ########.fr       */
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

void	test_ft_memcpy(void)
{
	size_t i;
	void *libc_result;
	void *ft_result;
	char libc_dst[20];
	char ft_dst[20];
	const char *tests_src[] = {"ABCDE", "12345", "", "hello world", "XYZ",
		"abcdefghijklmnopqrst", NULL};
	const size_t tests_n[] = {5, 5, 0, 11, 0, 20};
	const char *sample_src[] = {"ABCDE", "12345", "\"\"", "hello world", "XYZ",
		"abcdefghijklmnopqrst", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%22s | %6s | %15s | %15s | %59s | %15s | %15s | %59s | %s\n", "src",
		"n", "libc_dst", "libc_ret", "libc_buf", "ft_dst", "ft_ret", "ft_buf",
		"result");
	i = 0;
	while (sample_src[i])
	{
		memset(libc_dst, '\0', sizeof(libc_dst));
		memset(ft_dst, '\0', sizeof(ft_dst));
		libc_result = memcpy(libc_dst, tests_src[i], tests_n[i]);
		ft_result = ft_memcpy(ft_dst, tests_src[i], tests_n[i]);
		printf("%22s | %6zu | %15p | %15p | ", sample_src[i], tests_n[i],
			libc_dst, libc_result);
		print_memory_hex((unsigned char *)libc_dst, sizeof(libc_dst));
		printf(" | %15p | %15p | ", ft_dst, ft_result);
		print_memory_hex((unsigned char *)ft_dst, sizeof(ft_dst));
		printf(" | ");
		if (libc_result == libc_dst && ft_result == ft_dst && memcmp(libc_dst,
				ft_dst, sizeof(libc_dst)) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}