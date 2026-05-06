/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_memset.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 13:54:54 by maito            ###   ########.fr       */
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

void	test_ft_memset(void)
{
	size_t			i;
	void			*libc_result;
	void			*ft_result;
	char			libc_buf[20];
	char			ft_buf[20];
	const int		tests_c[] = {'A', 0, 255, 256 + 'A', -1, 'X', 0};
	const size_t	tests_n[] = {5, 5, 5, 5, 5, 0, 20};
	const char		*sample_c[] = {"'A'", "0", "255", "256 + 'A'", "-1", "'X'",
				"0", NULL};
	void			*libc_s;
	void			*ft_s;

	printf("\n---------- %s ----------\n", __func__);
	printf("%10s | %6s | %15s | %15s | %59s | %15s | %15s | %59s | %s\n", "c",
		"n", "libc_s", "libc_ret", "libc_buf", "ft_s", "ft_ret", "ft_buf",
		"result");
	i = 0;
	while (sample_c[i])
	{
		memset(libc_buf, 'Z', sizeof(libc_buf));
		memset(ft_buf, 'Z', sizeof(ft_buf));
		libc_s = libc_buf;
		ft_s = ft_buf;
		libc_result = memset(libc_buf, tests_c[i], tests_n[i]);
		ft_result = ft_memset(ft_buf, tests_c[i], tests_n[i]);
		printf("%10s | %6zu | %15p | %15p | ", sample_c[i], tests_n[i], libc_s,
			libc_result);
		print_memory_hex((unsigned char *)libc_buf, sizeof(libc_buf));
		printf(" | %15p | %15p | ", ft_s, ft_result);
		print_memory_hex((unsigned char *)ft_buf, sizeof(ft_buf));
		printf(" | ");
		if (libc_result == libc_s && ft_result == ft_s && memcmp(libc_buf,
				ft_buf, sizeof(libc_buf)) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
