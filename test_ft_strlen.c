/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_ft_strlen.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/04 06:01:08 by maito             #+#    #+#             */
/*   Updated: 2026/05/05 18:42:11 by maito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "test_libft.h"

void	test_ft_strlen(void)
{
	size_t		i;
	size_t		libc_result;
	size_t		ft_result;
	const char	*tests[] = {"\0", "a\0b", "1234567890", "aaaaaaaaaaaaaaaaaa",
			NULL};
	const char	*sample[] = {"\\0", "a\\0b", "1234567890", "aaaaaaaaaaaaaaaaaa",
			NULL};

	printf("\n---------- %s ----------\n", __func__);
	printf("%20s | %6s | %6s | %s\n", "s", "libc", "ft", "result");
	i = 0;
	while (tests[i])
	{
		libc_result = strlen(tests[i]);
		ft_result = ft_strlen(tests[i]);
		printf("%20s | %6zu | %6zu | ", sample[i], libc_result, ft_result);
		if (libc_result == ft_result)
			printf("OK\n");
		else
			printf("NG\n");
		i++;
	}
}
