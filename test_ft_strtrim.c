/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strtrim.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:05:12 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strtrim(void)
{
	size_t		i;
	char		*ft_result;
	const char	*tests_s1[] = {"", "abc", "  abc  ", "xxabcxx", "abc",
			"aaaaabcaaaa", "   ", "xyxabczyx", "hello world", NULL};
	const char	*tests_set[] = {"", "", " ", "x", "abc", "a", " ", "xyz", "hd",
			NULL};
	const char	*expected[] = {"", "abc", "abc", "abc", "", "bc", "", "abc",
			"ello worl", NULL};
	const char	*sample_s1[] = {"\"\"", "abc", "\"  abc  \"", "xxabcxx", "abc",
			"aaaaabcaaaa", "\"   \"", "xyxabczyx", "hello world", NULL};
	const char	*sample_set[] = {"\"\"", "\"\"", "\" \"", "x", "abc", "a",
			"\" \"", "xyz", "hd", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%20s | %12s | %14s | %20s | %20s | %s\n", "s1", "set", "ft_ptr",
		"expected", "ft_result", "result");
	i = 0;
	while (tests_s1[i])
	{
		ft_result = ft_strtrim(tests_s1[i], tests_set[i]);
		printf("%20s | %12s | %14p | %20s | %20s | ", sample_s1[i],
			sample_set[i], ft_result, expected[i],
			ft_result ? ft_result : "(null)");
		if (ft_result && strcmp(expected[i], ft_result) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		free(ft_result);
		i++;
	}
}
