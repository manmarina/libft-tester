/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_substr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 21:30:37 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static char	*substr_expected(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	size_t	i;
	size_t	copy_len;
	char	*result;

	if (!s)
		return (NULL);
	s_len = strlen(s);
	if (start >= s_len)
		copy_len = 0;
	else if (len > s_len - start)
		copy_len = s_len - start;
	else
		copy_len = len;
	result = malloc(copy_len + 1);
	if (!result)
		return (NULL);
	i = 0;
	while (i < copy_len)
	{
		result[i] = s[start + i];
		i++;
	}
	result[i] = '\0';
	return (result);
}

void	test_ft_substr(void)
{
	size_t				i;
	char				*ft_ptr;
	char				*expected;
	const char			*tests_s[] = {"", "a", "abc", "hello world",
					"1234567890", "aaaaaaaaaaaaaaaaaaaa", "abc", "abc", NULL};
	const unsigned int	tests_start[] = {0, 0, 0, 6, 3, 5, 3, 10};
	const size_t		tests_len[] = {0, 1, 2, 5, 4, 10, 5, 5};
	const char			*sample[] = {"\"\"", "\"a\"", "\"abc\"",
					"\"hello world\"", "\"1234567890\"",
					"\"aaaaaaaaaaaaaaaaaaaa\"", "\"abc\"", "\"abc\"", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%24s | %6s | %6s | %14s | %24s | %24s | %s\n", "s", "start", "len",
		"ft_ptr", "expected", "ft_str", "result");
	i = 0;
	while (tests_s[i])
	{
		expected = substr_expected(tests_s[i], tests_start[i], tests_len[i]);
		ft_ptr = ft_substr(tests_s[i], tests_start[i], tests_len[i]);
		printf("%24s | %6u | %6zu | %14p | ", sample[i], tests_start[i],
			tests_len[i], ft_ptr);
		if (expected)
			printf("%24s", expected);
		else
			printf("%24s", "(null)");
		printf(" | ");
		if (ft_ptr)
			printf("%24s", ft_ptr);
		else
			printf("%24s", "(null)");
		printf(" | ");
		if ((expected == NULL && ft_ptr == NULL) || (expected && ft_ptr
				&& strcmp(expected, ft_ptr) == 0 && ft_ptr != tests_s[i]))
			printf("OK\n");
		else
			printf("NG\n");
		free(expected);
		free(ft_ptr);
		i++;
	}
}
