/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_bzero.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 14:08:25 by maito            ###   ########.fr       */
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

void	test_ft_bzero(void)
{
	size_t			i;
	char			libc_buf[20];
	char			ft_buf[20];
	const size_t	tests_n[] = {0, 1, 5, 10, 20, 0};

	printf("\n---------- %s ----------\n", __func__);
	printf("%6s | %59s | %59s | %s\n", "n", "libc_buf", "ft_buf", "result");
	i = 0;
	while (i < 5)
	{
		memset(libc_buf, 'Z', sizeof(libc_buf));
		memset(ft_buf, 'Z', sizeof(ft_buf));
		bzero(libc_buf, tests_n[i]);
		ft_bzero(ft_buf, tests_n[i]);
		printf("%6zu | ", tests_n[i]);
		print_memory_hex((unsigned char *)libc_buf, sizeof(libc_buf));
		printf(" | ");
		print_memory_hex((unsigned char *)ft_buf, sizeof(ft_buf));
		printf(" | ");
		if (memcmp(libc_buf, ft_buf, sizeof(libc_buf)) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
