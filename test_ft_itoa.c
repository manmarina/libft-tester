/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_itoa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 22:15:17 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_itoa(void)
{
	size_t		i;
	char		*ft_result;
	const int	tests_n[] = {0, 1, -1, 42, -42, 123, -123, 2147483647,
			-2147483648, 1000, -1000, 0};
	const char	*expected[] = {"0", "1", "-1", "42", "-42", "123", "-123",
			"2147483647", "-2147483648", "1000", "-1000", NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%14s | %14s | %20s | %20s | %s\n", "n", "ft_ptr", "expected",
		"ft_result", "result");
	i = 0;
	while (expected[i])
	{
		ft_result = ft_itoa(tests_n[i]);
		printf("%14d | %14p | %20s | %20s | ", tests_n[i], ft_result,
			expected[i], ft_result ? ft_result : "(null)");
		if (ft_result && strcmp(expected[i], ft_result) == 0)
			printf("OK\n");
		else
			printf("NG\n");
		free(ft_result);
		i++;
	}
}
