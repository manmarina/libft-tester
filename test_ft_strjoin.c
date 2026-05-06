/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strjoin.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:03:21 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strjoin(void)
{
	size_t		i;
	char		*expected;
	char		*ft_result;
	const char	*tests_s1[] = {"", "a", "abc", "hello ", "", "123",
			"aaaaaaaaaa", NULL};
	const char	*tests_s2[] = {"", "", "XYZ", "world", "abc", "", "bbbbbbbbbb",
			NULL};
	const char	*sample_s1[] = {"\"\"", "a", "abc", "hello ", "\"\"", "123",
			"aaaaaaaaaa", NULL};
	const char	*sample_s2[] = {"\"\"", "\"\"", "XYZ", "world", "abc", "\"\"",
			"bbbbbbbbbb", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%12s | %12s | %14s | %20s | %20s | %s\n", "s1", "s2", "ft_ptr",
		"expected", "ft_result", "result");
	i = 0;
	while (tests_s1[i])
	{
		expected = malloc(strlen(tests_s1[i]) + strlen(tests_s2[i]) + 1);
		if (expected)
		{
			strcpy(expected, tests_s1[i]);
			strcat(expected, tests_s2[i]);
		}
		ft_result = ft_strjoin(tests_s1[i], tests_s2[i]);
		printf("%12s | %12s | %14p | %20s | %20s | ", sample_s1[i],
			sample_s2[i], ft_result, expected ? expected : "(null)",
			ft_result ? ft_result : "(null)");
		if (expected && ft_result && strcmp(expected, ft_result) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		free(expected);
		free(ft_result);
		i++;
	}
}
