/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strrchr.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 11:33:36 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strrchr(void)
{
	size_t		i;
	char		*libc_result;
	char		*ft_result;
	const char	*tests_s[] = {"abc", "abc", "abc", "abc", "abca", "", "abc", "",
			"abc", NULL};
	const int	tests_c[] = {'a', 'b', 'c', 'z', 'a', 'a', '\0', '\0', 256
			+ 'a', 0};
	const char	*sample_s[] = {"abc", "abc", "abc", "abc", "abca", "\"\"",
			"abc", "\"\"", "abc", NULL};

	// clang-format off
	const char	*sample_c[] = {
		"'a'", 
		"'b'", 
		"'c'", 
		"'z'", 
		"'a'", 
		"'a'", 
		"'\\0'", 
		"'\\0'", 
		"256 + 'a'", 
		NULL
	};
	// clang-format on
	printf("\n---------- %s ----------\n", __func__);
	printf("%6s | %12s | %16s | %16s | %s\n", "s", "c", "libc", "ft", "result");
	i = 0;
	while (tests_s[i])
	{
		libc_result = strrchr(tests_s[i], tests_c[i]);
		ft_result = ft_strrchr(tests_s[i], tests_c[i]);
		printf("%6s | %12s | %16p | %16p | ", sample_s[i], sample_c[i],
			libc_result, ft_result);
		if (libc_result == ft_result)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
