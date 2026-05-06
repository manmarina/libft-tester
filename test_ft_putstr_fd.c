/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_putstr_fd.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:38:51 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static const char	*sample_str(const char *s)
{
	if (!s)
		return ("(null)");
	if (strcmp(s, "") == 0)
		return ("\"\"");
	if (strcmp(s, "\n") == 0)
		return ("\"\\n\"");
	if (strcmp(s, "\t") == 0)
		return ("\"\\t\"");
	if (strcmp(s, " ") == 0)
		return ("\" \"");
	return (s);
}

void	test_ft_putstr_fd(void)
{
	size_t		i;
	int			fd[2];
	char		buf[100];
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
		ft_putstr_fd((char *)tests_s[i], fd[1]);
		close(fd[1]);
		read_size = read(fd[0], buf, sizeof(buf) - 1);
		close(fd[0]);
		printf("%20s | %20s | %20s | ", sample_str(tests_s[i]),
			sample_str(tests_s[i]), sample_str(buf));
		if (read_size == (ssize_t)strlen(tests_s[i]) && strcmp(buf,
				tests_s[i]) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
