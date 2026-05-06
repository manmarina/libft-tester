/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_split.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:07:33 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static void	free_split(char **arr)
{
	size_t	i;

	if (!arr)
		return ;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	compare_split(char **result, const char **expected)
{
	size_t	i;

	if (!result)
		return (0);
	i = 0;
	while (expected[i] && result[i])
	{
		if (strcmp(expected[i], result[i]) != 0)
			return (0);
		i++;
	}
	return (expected[i] == NULL && result[i] == NULL);
}

static void	print_split_width(char **arr, int width)
{
	char	buf[256];
	size_t	i;
	size_t	len;

	if (!arr)
	{
		printf("%*s", width, "(null)");
		return ;
	}
	len = 0;
	len += snprintf(buf + len, sizeof(buf) - len, "[");
	i = 0;
	while (arr[i] && len < sizeof(buf))
	{
		len += snprintf(buf + len, sizeof(buf) - len, "%s", arr[i]);
		if (arr[i + 1])
			len += snprintf(buf + len, sizeof(buf) - len, ",");
		i++;
	}
	snprintf(buf + len, sizeof(buf) - len, "]");
	printf("%*s", width, buf);
}

void	test_ft_split(void)
{
	size_t		i;
	char		**ft_result;
	const char	*tests_s[] = {"", "abc", "a,b,c", ",a,b,c,", ",,,",
			"hello world 42", "  hello  world  ", "xxxabcxxxdefxxx", "abc",
			NULL};
	const char	tests_c[] = {',', ',', ',', ',', ',', ' ', ' ', 'x', 'z', 0};
	const char	*sample_s[] = {"\"\"", "abc", "a,b,c", "\",a,b,c,\"", "\",,,\"",
			"\"hello world 42\"", "\"  hello  world  \"", "xxxabcxxxdefxxx",
			"abc", NULL};
	const char	*sample_c[] = {"','", "','", "','", "','", "','", "' '", "' '",
			"'x'", "'z'", NULL};
	const char	*expected0[] = {NULL};
	const char	*expected1[] = {"abc", NULL};
	const char	*expected2[] = {"a", "b", "c", NULL};
	const char	*expected3[] = {"a", "b", "c", NULL};
	const char	*expected4[] = {NULL};
	const char	*expected5[] = {"hello", "world", "42", NULL};
	const char	*expected6[] = {"hello", "world", NULL};
	const char	*expected7[] = {"abc", "def", NULL};
	const char	*expected8[] = {"abc", NULL};
	const char	**expected[] = {expected0, expected1, expected2, expected3,
			expected4, expected5, expected6, expected7, expected8, NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%24s | %6s | %14s | %30s | %30s | %s\n", "s", "c", "ft_ptr",
		"expected", "ft_result", "result");
	i = 0;
	while (tests_s[i])
	{
		ft_result = ft_split(tests_s[i], tests_c[i]);
		printf("%24s | %6s | %14p | ", sample_s[i], sample_c[i], ft_result);
		print_split_width((char **)expected[i], 30);
		printf(" | ");
		print_split_width(ft_result, 30);
		printf(" | ");
		if (compare_split(ft_result, expected[i]))
			printf("OK\n");
		else
			printf("NG\n");
		free_split(ft_result);
		i++;
	}
}
