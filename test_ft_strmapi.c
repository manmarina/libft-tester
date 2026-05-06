/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strmapi.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:09:10 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

static char	test_mapi_func(unsigned int i, char c)
{
	return (c + i);
}

void	test_ft_strmapi(void)
{
	size_t		i;
	char		*ft_result;
	const char	*tests_s[] = {"", "abc", "ABC", "000", "hello", "aaaaa", NULL};
	const char	*expected[] = {"", "ace", "ACE", "012", "hfnos", "abcde", NULL};
	const char	*sample_s[] = {"\"\"", "abc", "ABC", "000", "hello", "aaaaa",
			NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%20s | %14s | %20s | %20s | %s\n", "s", "ft_ptr", "expected",
		"ft_result", "result");
	i = 0;
	while (tests_s[i])
	{
		ft_result = ft_strmapi(tests_s[i], test_mapi_func);
		printf("%20s | %14p | %20s | %20s | ", sample_s[i], ft_result,
			expected[i], ft_result ? ft_result : "(null)");
		if (ft_result && strcmp(expected[i], ft_result) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		free(ft_result);
		i++;
	}
}
