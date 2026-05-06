/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_putchar_fd.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:20:02 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static const char	*sample_char(int c)
{
	if (c == '\n')
		return ("'\\n'");
	if (c == '\t')
		return ("'\\t'");
	if (c == '\0')
		return ("'\\0'");
	if (c == ' ')
		return ("' '");
	return (NULL);
}

static void	print_char_sample(char c)
{
	const char	*sample;

	sample = sample_char(c);
	if (sample)
		printf("%10s", sample);
	else
		printf("%10c", c);
}

void	test_ft_putchar_fd(void)
{
	size_t	i;
	int		fd[2];
	char	buf[2];
	ssize_t	read_size;
	char	tests_c[] = {'a', 'Z', '0', '\n', '\t', ' ', '\0'};

	printf("\n---------- %s ----------\n", __func__);
	printf("%10s | %10s | %10s | %s\n", "c", "expected", "ft_result", "result");
	i = 0;
	while (i < sizeof(tests_c))
	{
		pipe(fd);
		buf[0] = '\0';
		buf[1] = '\0';
		ft_putchar_fd(tests_c[i], fd[1]);
		close(fd[1]);
		read_size = read(fd[0], buf, 1);
		close(fd[0]);
		print_char_sample(tests_c[i]);
		printf(" | ");
		print_char_sample(tests_c[i]);
		printf(" | ");
		print_char_sample(buf[0]);
		printf(" | ");
		if (read_size == 1 && buf[0] == tests_c[i])
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
