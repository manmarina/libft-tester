/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_memchr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 18:16:45 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

#define HEX_WIDTH 20

static void	print_memory_hex_aligned(const unsigned char *buf, size_t size)
{
	size_t	i;
	int		len;

	len = 0;
	i = 0;
	while (i < size)
	{
		len += printf("%02X", buf[i]);
		if (i + 1 < size)
			len += printf(" ");
		i++;
	}
	while (len < HEX_WIDTH)
		len += printf(" ");
}

void	test_ft_memchr(void)
{
	size_t i;
	void *libc_result;
	void *ft_result;
	const char *tests_s[] = {"abc", "abc", "abc", "abc", "abca", "", "abc", "",
		"abc", NULL};
	const int tests_c[] = {'a', 'b', 'c', 'z', 'a', 'a', '\0', '\0', 256 + 'a',
		0};
	const size_t tests_n[] = {3, 3, 3, 3, 4, 0, 4, 1, 3, 0};
	const char *sample_c[] = {"'a'", "'b'", "'c'", "'z'", "'a'", "'a'", "'\\0'",
		"'\\0'", "256 + 'a'", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%-*s | %-13s | %6s | %16s | %16s | %s\n", HEX_WIDTH, "s(hex)",
		"c(hex)", "n", "libc", "ft", "result");
	i = 0;
	while (tests_s[i])
	{
		libc_result = memchr(tests_s[i], tests_c[i], tests_n[i]);
		ft_result = ft_memchr(tests_s[i], tests_c[i], tests_n[i]);

		print_memory_hex_aligned((const unsigned char *)tests_s[i],
			ft_strlen(tests_s[i]) + 1);
		printf(" | %-10s %02X | %6zu | %16p | %16p | ", sample_c[i],
			(unsigned char)tests_c[i], tests_n[i], libc_result, ft_result);
		if (libc_result == ft_result)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}