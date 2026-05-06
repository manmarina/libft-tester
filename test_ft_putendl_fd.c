/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_putendl_fd.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:42:08 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static void	make_sample(char *dst, const char *s)
{
	size_t	i;
	size_t	j;

	if (!s)
	{
		strcpy(dst, "(null)");
		return ;
	}
	if (*s == '\0')
	{
		strcpy(dst, "\"\"");
		return ;
	}
	i = 0;
	j = 0;
	dst[j++] = '"';
	while (s[i] && j < 95)
	{
		if (s[i] == '\n')
		{
			dst[j++] = '\\';
			dst[j++] = 'n';
		}
		else if (s[i] == '\t')
		{
			dst[j++] = '\\';
			dst[j++] = 't';
		}
		else
			dst[j++] = s[i];
		i++;
	}
	dst[j++] = '"';
	dst[j] = '\0';
}

void	test_ft_putendl_fd(void)
{
	size_t		i;
	int			fd[2];
	char		buf[100];
	char		expected[100];
	char		s_sample[100];
	char		expected_sample[100];
	char		result_sample[100];
	ssize_t		read_size;
	const char	*tests_s[] = {"", "a", "abc", "hello", "42Tokyo", "\n", "\t",
			" ", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%20s | %20s | %20s | %s\n", "s", "expected", "ft_result", "result");
	i = 0;
	while (tests_s[i])
	{
		pipe(fd);
		memset(buf, 0, sizeof(buf));
		memset(expected, 0, sizeof(expected));
		strcpy(expected, tests_s[i]);
		strcat(expected, "\n");
		ft_putendl_fd((char *)tests_s[i], fd[1]);
		close(fd[1]);
		read_size = read(fd[0], buf, sizeof(buf) - 1);
		close(fd[0]);
		make_sample(s_sample, tests_s[i]);
		make_sample(expected_sample, expected);
		make_sample(result_sample, buf);
		printf("%20s | %20s | %20s | ", s_sample, expected_sample,
			result_sample);
		if (read_size == (ssize_t)strlen(expected) && strcmp(buf,
				expected) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
