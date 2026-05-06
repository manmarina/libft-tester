/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_putnbr_fd.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:44:24 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_putnbr_fd(void)
{
	size_t		i;
	int			fd[2];
	char		buf[100];
	char		expected[100];
	ssize_t		read_size;
	const int	tests_n[] = {0, 1, -1, 42, -42, 123, -123, 2147483647,
			-2147483648, 1000, -1000};

	printf("\n---------- %s ----------\n", __func__);
	printf("%15s | %20s | %20s | %s\n", "n", "expected", "ft_result", "result");
	i = 0;
	while (i < sizeof(tests_n) / sizeof(tests_n[0]))
	{
		pipe(fd);
		memset(buf, 0, sizeof(buf));
		memset(expected, 0, sizeof(expected));
		sprintf(expected, "%d", tests_n[i]);
		ft_putnbr_fd(tests_n[i], fd[1]);
		close(fd[1]);
		read_size = read(fd[0], buf, sizeof(buf) - 1);
		close(fd[0]);
		printf("%15d | %20s | %20s | ", tests_n[i], expected, buf);
		if (read_size == (ssize_t)strlen(expected) && strcmp(buf,
				expected) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
