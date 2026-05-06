/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_atoi.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 18:42:37 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_atoi(void)
{
	size_t i;
	int libc_result;
	int ft_result;
	const char *tests[] = {"0", "42", "-42", "+42", "   42", "\t\n\v\f\r 42",
		"   -42", "   +42", "42abc", "abc42", "--42", "++42", "+-42", "-+42",
		"", "2147483647", "-2147483648", NULL};
	const char *sample[] = {"0", "42", "-42", "+42", "   42",
		"\\t\\n\\v\\f\\r 42", "   -42", "   +42", "42abc", "abc42", "--42",
		"++42", "+-42", "-+42", "\"\"", "2147483647", "-2147483648", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%20s | %12s | %12s | %s\n", "s", "libc", "ft", "result");
	i = 0;
	while (tests[i])
	{
		libc_result = atoi(tests[i]);
		ft_result = ft_atoi(tests[i]);
		printf("%20s | %12d | %12d | ", sample[i], libc_result, ft_result);
		if (libc_result == ft_result)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}